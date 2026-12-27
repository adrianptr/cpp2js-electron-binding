'use strict';

/**
 * The test harness and support of cpp2js, taken from a checkout: the one in the `CPP2JS_HOME` environment variable,
 * or the folder `cpp2js` next to this repository.
 */

var path = require('path');

var home = path.resolve(process.env.CPP2JS_HOME || path.join(__dirname, '..', '..', '..', 'cpp2js'));

function load(name) {
  return require(path.join(home, 'test', name));
}

module.exports = {
  home: home,
  test: load('Harness').test,
  support: load('support/Bindings'),
  examples: load('support/Examples')
};
