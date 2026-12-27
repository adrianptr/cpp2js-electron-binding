'use strict';

/**
 * Runs the tests of this package with the runner of cpp2js.
 *
 * Usage: `node test/Run.js [filter]`
 */

var childProcess = require('child_process');
var path = require('path');
var cpp2js = require('./support/Cpp2js');

var run = childProcess.spawnSync(process.execPath, [path.join(cpp2js.home, 'test', 'Run.js'), '--package',
  path.join(__dirname, '..')].concat(process.argv.slice(2)), { stdio: 'inherit' });
process.exit(run.status === null ? 1 : run.status);
