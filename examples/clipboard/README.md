# The clipboard

The main process writes a text to the clipboard and reads it back.

## Files

- [Main.cpp](Main.cpp)
- [Main.js](Main.js): generated from [Main.cpp](Main.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Main.cpp --platform node -l electron -l node --embed-std -o Main.js
```

Then run it with Electron 45 or later:

```sh
npx electron Main.js
```

## Output

```text
clipboard: copied from C++
```

## What changes in translation

- Each step is a `js::Promise`, chained with `done`.
- The text of a promise of `std::string` arrives converted.
