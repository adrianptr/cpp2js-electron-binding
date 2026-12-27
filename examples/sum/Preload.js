(function () {
  'use strict';
  function $Ptr(a, i) {
    this.a = a;
    this.i = i;
  }
  $Ptr.prototype.get = function () {
    var a = this.a;
    var v;
    if (a === null) {
      return 0;
    }
    if (this.i === undefined) {
      return a;
    }
    if (typeof a === 'string') {
      return this.i >= 0 && this.i < a.length ? a.charCodeAt(this.i) : 0;
    }
    if (a.__cget) {
      return a.__cget(this.i);
    }
    v = a[this.i];
    return v === undefined ? 0 : v;
  };
  $Ptr.prototype.set = function (v) {
    if (this.a !== null && this.i !== undefined && typeof this.a !== 'string') {
      if (this.a.__cset) {
        this.a.__cset(this.i, v);
      } else {
        this.a[this.i] = v;
      }
    }
    return v;
  };
  $Ptr.prototype.at = function (n) {
    var v;
    if (this.a === null || this.i === undefined) {
      return n === 0 ? this.get() : 0;
    }
    if (typeof this.a === 'string') {
      return this.i + n >= 0 && this.i + n < this.a.length ? this.a.charCodeAt(this.i + n) : 0;
    }
    if (this.a.__cget) {
      return this.a.__cget(this.i + n);
    }
    v = this.a[this.i + n];
    return v === undefined ? 0 : v;
  };
  $Ptr.prototype.put = function (n, v) {
    if (this.a !== null && this.i !== undefined && typeof this.a !== 'string') {
      if (this.a.__cset) {
        this.a.__cset(this.i + n, v);
      } else {
        this.a[this.i + n] = v;
      }
    }
    return v;
  };
  $Ptr.prototype.add = function (n) {
    if (n === 0 || this.a === null) {
      return this;
    }
    return this.i === undefined ? $nil : new $Ptr(this.a, this.i + n);
  };
  $Ptr.prototype.diff = function (q) {
    if (this.a === q.a) {
      return this.i === undefined || q.i === undefined ? 0 : this.i - q.i;
    }
    if (this.eq(q)) {
      return 0;
    }
    if (typeof this.a === 'string' && typeof q.a === 'string') {
      return this.a < q.a ? -1 : 1;
    }
    return $Ptr.order(this.a) - $Ptr.order(q.a);
  };
  $Ptr.order = function (a) {
    if (a === null || typeof a !== 'object' && typeof a !== 'function') {
      return 0;
    }
    if (!Object.prototype.hasOwnProperty.call(a, '$order') && Object.isExtensible(a)) {
      Object.defineProperty(a, '$order', { value: ($Ptr.count = ($Ptr.count || 0) + 1) });
    }
    return a.$order || 0;
  };
  $Ptr.prototype.address = function () {
    return this.a === null ? 0 : (typeof this.a === 'string' ? 1 : $Ptr.order(this.a)) * 65536 + (this.i || 0);
  };
  $Ptr.prototype.eq = function (q) {
    if (this === q) {
      return true;
    }
    if (this.a === null || q.a === null) {
      return this.a === q.a;
    }
    if (this.a === q.a && this.i === q.i) {
      return true;
    }
    return (this.i === undefined || q.i === undefined) && this.get() === q.get();
  };
  var $nil = new $Ptr(null, undefined);
  function $def(object, name, value) {
    Object.defineProperty(object, name, { value: value, writable: true, configurable: true });
  }
  function $del(p) {
    if (p.a !== null) {
      p.get().$dtor();
    }
  }
  function $endCatch(e) {
    if (e && e.k && e.v && e.v.$dtor) {
      e.v.$dtor();
    }
  }
  function $extends(derived, base) {
    derived.prototype = Object.create(base.prototype);
    Object.defineProperty(derived.prototype, 'constructor',
      { value: derived, writable: true, configurable: true });
  }
  function $jsFn(p) {
    return p.a === null ? null : p.get();
  }
  function $jsStr(p) {
    var a = p.a;
    var s = '';
    var i;
    if (a === null) {
      return null;
    }
    if (typeof a === 'string') {
      return a.slice(p.i);
    }
    for (i = p.i; a[i]; i++) {
      s += String.fromCharCode(a[i]);
    }
    return s;
  }
  function $needs(runtime, version) {
    var versions = typeof process === 'object' && process.versions;
    var found = versions && versions[runtime];
    if (!found || parseInt(found, 10) < version) {
      throw new Error('cpp2js: this program needs ' + runtime + ' ' + version + ' or later, ' +
        (found ? 'but runs on ' + runtime + ' ' + found : 'but ' + runtime + ' is not available'));
    }
  }
  function $ref(o) {
    return o === null || o === undefined ? $nil : new $Ptr(o);
  }
  var $mod_electron;
  var std = {};
  std.placeholders = {};
  var js = {};
  var node = {};
  var electron = {};
  js.Value = function Value() {
    $def(this, '$1wxyec', $nil);
  };
  std.__Placeholder$$1 = function __Placeholder$$1() {};
  std.__Placeholder$$2 = function __Placeholder$$2() {};
  std.__Placeholder$$3 = function __Placeholder$$3() {};
  std.__Placeholder$$4 = function __Placeholder$$4() {};
  std.__Placeholder$$5 = function __Placeholder$$5() {};
  std.__Placeholder$$6 = function __Placeholder$$6() {};
  std.basic_string$$char = function basic_string$$char() {
    $def(this, '$16ckxn', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$116bwi', $nil);
  };
  js.__Conv$$js_Value = function __Conv$$js_Value() {};
  std.function$$fn_void_of_js_Value = function function$$fn_void_of_js_Value() {
    $def(this, '$1i5lqa', $nil);
  };
  std.function$$fn_void_of_js_Value.Base = function Base() {};
  js.Function$$fn_void_of_js_Value = function Function$$fn_void_of_js_Value() {
    $def(this, '$1jpzhh', 0);
    $def(this, '$17ofil', null);
  };
  js.Promise$$js_Value = function Promise$$js_Value() {
    js.Value.call(this);
  };
  $extends(js.Promise$$js_Value, js.Value);
  std.function$$fn_void_of_js_Value.Holder$$lambda1 = function Holder$$lambda1() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_js_Value.Holder$$lambda1, std.function$$fn_void_of_js_Value.Base);
  js.Value.__raw = function (x) {
    return x.$1wxyec;
  };
  js.Value.__from = function (x) {
    var r = new js.Value().$init$void();
    r.$1wxyec = x;
    return new js.Value().$move(r);
  };
  js.Value.prototype.__toJs = function () {
    return this.$1wxyec;
  };
  js.Value.prototype.$init$void = function () {
    this.$1wxyec = (function () {
      return undefined;
    }).call(this);
    return this;
  };
  js.Value.prototype.$init$int = function (n) {
    this.$1wxyec = (function ($0) {
      return $0;
    }).call(this, n);
    return this;
  };
  js.Value.object = function () {
    var r = new js.Value().$init$void();
    r.$1wxyec = (function () {
      return {};
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.array = function () {
    var r = new js.Value().$init$void();
    r.$1wxyec = (function () {
      return [];
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.prototype.get = function (name) {
    var r = new js.Value().$init$void();
    r.$1wxyec = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$1wxyec, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.set$const_char_ptr$const_js_Value_ref = function (name, x) {
    (function ($0, $1, $2) {
      $0[$1] = $2;
    }).call(this, this.$1wxyec, $jsStr(name), x.$1wxyec);
  };
  js.Value.prototype.push = function (x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, this.$1wxyec, x.$1wxyec);
  };
  std.basic_string$$char.prototype.$init$void = function () {
    this.$16ckxn = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$16ckxn;
  };
  std.basic_string$$wchar_t.prototype.$dtor = function () {};
  js.__Conv$$js_Value.from = function (v) {
    return new js.Value().$copy(v);
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_js_Value.prototype.$dtor = function () {
    $del(this.$1i5lqa);
  };
  std.function$$fn_void_of_js_Value.prototype.operator_call = function (a) {
    return this.$1i5lqa.get().call$(new js.Value().$move(a));
  };
  $def(js.Function$$fn_void_of_js_Value, '$1bgbnl', function (k, args) {
    return js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_js_Value.prototype.operator_js_Value = function () {
    return new js.Value().$copy(this.$17ofil);
  };
  js.Promise$$js_Value.prototype.$init$const_js_Value_ref = function (v) {
    js.Value.prototype.$copy.call(this, v);
    return this;
  };
  js.Promise$$js_Value.__fromJs$$Promise$$js_Value = function (x) {
    return new js.Promise$$js_Value().$init$const_js_Value_ref(js.Value.__from(x));
  };
  js.Promise$$js_Value.prototype.done = function (f) {
    return new js.Promise$$js_Value().$init$const_js_Value_ref(this.call$$js_Function_void_js_Value(new $Ptr('then', 0), f));
  };
  js.Function$$fn_void_of_js_Value.prototype.$init$lambda1 = function (fn) {
    this.$17ofil = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_js_Value().$init$lambda1(fn));
    this.$17ofil.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_js_Value.$1bgbnl)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  js.Value.prototype.call$$js_Function_void_js_Value = function (name, a) {
    var args = js.Value.array();
    js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref(args.$1wxyec, a);
    return js.Value.__from((function ($0, $1, $2) {
      return $0[$1].apply($0, $2);
    }).call(this, this.$1wxyec, $jsStr(name), args.$1wxyec));
  };
  std.function$$fn_void_of_js_Value.Holder$$lambda1.prototype.$init = function (x) {
    std.function$$fn_void_of_js_Value.Base.prototype.$init.call(this);
    this.f = x;
    return this;
  };
  std.function$$fn_void_of_js_Value.Holder$$lambda1.prototype.call$ = function (a) {
    return this.f(new js.Value().$move(a));
  };
  std.function$$fn_void_of_js_Value.prototype.$init$lambda1 = function (f) {
    this.$1i5lqa = new $Ptr(new std.function$$fn_void_of_js_Value.Holder$$lambda1().$init(f));
    return this;
  };
  std.__Placeholder$$1.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$2.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$3.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$4.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$5.prototype.$init = function () {
    return this;
  };
  std.__Placeholder$$6.prototype.$init = function () {
    return this;
  };
  js.Value.prototype.$move = function (o) {
    this.$1wxyec = o.$1wxyec;
    return this;
  };
  js.Value.prototype.$copy = function (o) {
    this.$1wxyec = o.$1wxyec;
    return this;
  };
  js.Value.prototype.$moveAssign = function (o) {
    this.$1wxyec = o.$1wxyec;
    return this;
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$init = function () {
    return this;
  };
  js.__fill$void_ptr = function ($unnamed) {};
  electron.ipcRenderer = function () {
    return $ref($mod_electron.ipcRenderer);
  };
  function main() {
    var terms = js.Value.object();
    terms.set$const_char_ptr$const_js_Value_ref(new $Ptr('a', 0), new js.Value().$init$int(2));
    terms.set$const_char_ptr$const_js_Value_ref(new $Ptr('b', 0), new js.Value().$init$int(3));
    js.Promise$$js_Value.__fromJs$$Promise$$js_Value(electron.ipcRenderer().a.invoke($jsStr(new $Ptr('sum', 0)), terms.__toJs())).done(new js.Function$$fn_void_of_js_Value().$init$lambda1(function (sum) {
      electron.ipcRenderer().a.send($jsStr(new $Ptr('report', 0)), sum.__toJs());
    }));
  }
  js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$move(x.operator_js_Value())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$js_Value(a, 0));
  };
  js.__arg$$js_Value = function (args, i) {
    return js.__Conv$$js_Value.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  var $s6$s = [1 >>> 0];
  function $startup($main) {
    $needs('electron', 45);
    $needs('node', 24);
    $mod_electron = require('electron');
    std.placeholders._1 = new std.__Placeholder$$1().$init();
    std.placeholders._2 = new std.__Placeholder$$2().$init();
    std.placeholders._3 = new std.__Placeholder$$3().$init();
    std.placeholders._4 = new std.__Placeholder$$4().$init();
    std.placeholders._5 = new std.__Placeholder$$5().$init();
    std.placeholders._6 = new std.__Placeholder$$6().$init();
    std.basic_string$$char.npos = (-1 | 0) >>> 0;
    std.basic_string$$wchar_t.npos = (-1 | 0) >>> 0;
    return $main;
  }
  var $status = $startup(main)();
  if (typeof process !== 'undefined') {
    process.exitCode = $status;
  }
})();
