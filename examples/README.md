# Examples of `<electron/...>`

Each folder holds the C++ files of an example and a README with the commands that build and run it.
The test suite checks them against the compiler.

The commands find the package with `-l`: install it in the folder of the example, or set `CPP2JS_LIBRARY_PATH` to
the folder that holds your clone (see [Installation](../README.md#installation)).

- [A window and its page](sum/README.md) — Main process, preload script and messages between them.
- [The clipboard](clipboard/README.md) — Promises of the main process.
- [An application menu](menu/README.md) — `Menu` and `MenuItem`.
- [A message box](dialog/README.md) — A native dialog and its result.
- [A utility process](worker/README.md) — Two processes and their messages.

After a change to code generation, rewrite the JavaScript files with `UPDATE_EXAMPLES=1 npm test`.
