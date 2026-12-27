# cpp2js-electron-binding — Electron APIs

Every module of Electron 45 (D-150), namespace `electron::`, loaded with `require('electron')` at run time.

| Header | Content | Platform |
| ------ | ------- | -------- |
| `<electron/main>` | main process: `app()`, `BrowserWindow`, `Menu`, `Tray`, `ipcMain()`, `dialog()`, `screen()`, `session`, ... | `node` or `mixed` |
| `<electron/renderer>` | renderer or preload script: `ipcRenderer()`, `contextBridge()`, `webFrame()`, `webUtils()` | `mixed` |
| `<electron/utility>` | utility process: `parentPort()`, `net()` | `node` or `mixed` |

- **API version**: Electron 45 or later; a bundle checks it when it starts.
- **Depends on**: `node` (`<node/events>`), `js` and `std` (`<string>`).

The modules of every process (`shell()`, `crashReporter()`, `NativeImage`, ...) and the types more than one process
uses are included by all three.

## Installation

This is a binding package of [cpp2js](https://github.com/adrianptr/cpp2js). Install it into your project with npm:

```sh
npm install github:adrianptr/cpp2js-electron-binding
cpp2js main.cpp -l electron -l node --platform node --embed-std -o app.js
```

or clone it and tell cpp2js where to look with `-L` (or the `CPP2JS_LIBRARY_PATH` environment variable):

```sh
git clone https://github.com/adrianptr/cpp2js-node-binding libs/cpp2js-node-binding
git clone https://github.com/adrianptr/cpp2js-electron-binding libs/cpp2js-electron-binding
cpp2js main.cpp -L libs -l electron -l node --platform node --embed-std -o app.js
```

The package needs `cpp2js-node-binding`: npm installs it too, and both are selected with `-l`.

## Differences from JavaScript

- A module is reached by a function (`electron::app()`, `electron::ipcMain()`).
- Names of several words are in camelCase, also where Electron has snake_case (`displayId()`, `flash3d()`).
- The classes are used through pointers. Properties are read with `x->name()` and written with `x->setName(v)`.
- Events use the methods of `node::events::EventEmitter` (`win->on("closed", []() {...})`); listeners take up to three
  `js::Value` parameters, to cast to the class of the payload. `ipcMain()` and `ipcRenderer()` have typed listeners.
- Options are JavaScript objects (`js::Object`); results with a fixed shape (`Rectangle`, `Display`) are classes.
- The items of a touch bar are created with `electron::TouchBar::createButton(options)` and the like.

- A sandboxed preload script (the default of Electron) can load `electron` only: in it, use no module of Node.js
  and embed the standard library (`--embed-std`). See [examples/sum](examples/sum/README.md).

See the [package rules](https://github.com/adrianptr/cpp2js/blob/main/bindings/README.md).

## Tests

The tests use the compiler and the test harness of a cpp2js checkout: the folder `cpp2js` next to this one, or the
one in `CPP2JS_HOME`. The `cpp2js-node-binding` repository must be cloned next to this one too.

```sh
npm test
```

## Examples

[examples/](examples/README.md) holds programs ready to build and run.

## License

[GPL-3.0](LICENSE).
