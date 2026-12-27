# An application menu

Builds the menu of the application and looks into it.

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
menus: 1
Save is enabled: 1
Save is enabled: 0
```

## What changes in translation

- The template of a menu is made of plain JavaScript objects (`js::Object`, `js::Array`).
- `Menu` and `MenuItem` are classes: their properties are read and written with methods.
