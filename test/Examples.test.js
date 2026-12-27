'use strict';

var assert = require('assert');
var path = require('path');
var test = require('./support/Cpp2js').test;
var support = require('./support/Cpp2js').support;
var examples = require('./support/Cpp2js').examples;

function now(value) {
  return { then: function (f) { return now(f(value)); } };
}

var handlers = {};
var listeners = {};
var electron = {
  app: { whenReady: function () { return now(); }, getAppPath: function () { return '/app'; }, quit: function () {} },
  ipcMain: {
    handle: function (channel, f) { handlers[channel] = f; },
    on: function (channel, f) { listeners[channel] = f; }
  },
  ipcRenderer: {
    invoke: function (channel, value) { return now(handlers[channel]({}, value)); },
    send: function (channel, value) { listeners[channel]({}, value); }
  },
  clipboard: {
    writeText: function (text) { electron.copied = text; return now(); },
    readText: function () { return now(electron.copied); }
  },
  dialog: { showMessageBox: function () { return now({ response: 1, checkboxChecked: false }); } },
  Menu: {
    buildFromTemplate: function (template) {
      var byId = {};
      (function walk(entries) {
        entries.forEach(function (entry) {
          byId[entry.id] = { label: entry.label, enabled: true };
          walk(entry.submenu || []);
        });
      }(template));
      return { items: template, getMenuItemById: function (id) { return byId[id]; } };
    },
    setApplicationMenu: function () {}
  },
  utilityProcess: {
    fork: function () {
      return { on: function (type, f) { listeners.child = f; }, kill: function () {},
        postMessage: function (value) { listeners.parent = value; } };
    }
  },
  BrowserWindow: function (options) {
    this.loadFile = function () { return now(); };
    this.getBounds = function () { return { width: options.width, height: options.height }; };
  }
};

// Both processes run here, one after the other: `electron` is simulated, the other modules are of Node.js.
function host() {
  return { require: function (name) { return name === 'electron' ? electron : require(name); } };
}

// The utility process runs after the main one: it receives the message the main process posted, and its answer
// reaches the listener of the main process.
function utility() {
  var globals = host();
  globals.process = { parentPort: {
      on: function (type, f) {
        if (listeners.parent !== undefined) {
          f({ data: listeners.parent });
          delete listeners.parent;
        }
      },
      postMessage: function (value) { listeners.child(value); }
    } };
  return globals;
}

var HOSTS = {
  clipboard: { globals: host },
  dialog: { globals: host },
  menu: { globals: host },
  sum: { globals: host },
  worker: { globals: utility }
};

examples(path.join(__dirname, '..', 'examples'), HOSTS);

test('<electron/...>: modules are reached by their names in Electron, parentPort on process (D-162)', function () {
  var text = '#include <electron/utility>\nint main() {\n  electron::UtilityProcess::fork("w.js");\n' +
    '  electron::WebContents::getAllWebContents();\n  electron::NativeImage::createEmpty();\n' +
    '  electron::Session::fromPartition("p");\n  electron::WebFrameMain::fromId(1, 2);\n' +
    '  electron::parentPort()->postMessage(1);\n}\n';
  var result = support.build(text, { platform: 'node' });
  var code;
  assert.ok(result.success, support.report(result));
  code = result.files[0].contents;
  ['utilityProcess.fork', 'webContents.getAllWebContents', 'nativeImage.createEmpty', 'session.fromPartition',
    'webFrameMain.fromId', "get(new $Ptr('parentPort', 0))"].forEach(function (part) {
    assert.ok(code.indexOf(part) >= 0, part);
  });
});
