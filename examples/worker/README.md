# A utility process

The main process starts a utility process, which does a sum and sends it back.

## Files

- [Main.cpp](Main.cpp)
- [Worker.cpp](Worker.cpp)
- [Main.js](Main.js): generated from [Main.cpp](Main.cpp).
- [Worker.js](Worker.js): generated from [Worker.cpp](Worker.cpp).

## Build and run

From this folder, with `cpp2js` installed (from a clone of the repository, `node <repository>/bin/Cpp2js.js`):

```sh
cpp2js Main.cpp --platform node -l electron -l node --embed-std -o Main.js
cpp2js Worker.cpp --platform node -l electron -l node --embed-std -o Worker.js
```

Then run it with Electron 45 or later:

```sh
npx electron Main.js
```

## Output

```text
the sum is 9
```

## What changes in translation

- `UtilityProcess::fork` is `utilityProcess.fork`: the class carries the name of the module.
- `electron::parentPort()` is `process.parentPort`.
- A message arrives in the utility process as an event whose `data` is the value; in the main process as the value.
