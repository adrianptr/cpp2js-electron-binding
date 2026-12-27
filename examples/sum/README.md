# A window and its page

An application of two processes: the script of the window asks the main process for a sum and sends the
answer back to be printed.

## Files

- [Main.cpp](Main.cpp)
- [Preload.cpp](Preload.cpp)
- [index.html](index.html)
- [Main.js](Main.js): generated from [Main.cpp](Main.cpp).
- [Preload.js](Preload.js): generated from [Preload.cpp](Preload.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Main.cpp --platform node -l electron -l node --embed-std -o Main.js
cpp2js Preload.cpp --platform mixed -l electron -l node --embed-std -o Preload.js
```

Then run it with Electron 45 or later:

```sh
npx electron Main.js
```

## Output

```text
window 800 x 600
the sum is 5
```

## What changes in translation

- `electron` is loaded with `require` when the program starts, and its version is checked.
- `getBounds()` gives a `Rectangle`, a class with getters and setters.
- A preload script cannot load files of its own, so the standard library is embedded in it (`--embed-std`).
