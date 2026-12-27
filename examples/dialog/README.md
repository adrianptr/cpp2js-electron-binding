# A message box

Asks a question with a native dialog and prints the button that was pressed.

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
button 1
```

## What changes in translation

- The result of the dialog is a class, `MessageBoxReturnValue`, not a bare object.
- The output above is the one of pressing `Delete`.
