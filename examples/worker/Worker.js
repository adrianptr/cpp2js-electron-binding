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
  var std = {};
  std.placeholders = {};
  var js = {};
  var node = {};
  var electron = {};
  js.Value = function Value() {
    $def(this, '$1sx0ob', $nil);
  };
  js.Object$ = function Object$() {
    js.Value.call(this);
  };
  $extends(js.Object$, js.Value);
  std.__Placeholder$$1 = function __Placeholder$$1() {};
  std.__Placeholder$$2 = function __Placeholder$$2() {};
  std.__Placeholder$$3 = function __Placeholder$$3() {};
  std.__Placeholder$$4 = function __Placeholder$$4() {};
  std.__Placeholder$$5 = function __Placeholder$$5() {};
  std.__Placeholder$$6 = function __Placeholder$$6() {};
  std.basic_string$$char = function basic_string$$char() {
    $def(this, '$1gbb4h', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$1oz0s5', $nil);
  };
  js.__Conv$$int = function __Conv$$int() {};
  js.__Conv$$js_Value = function __Conv$$js_Value() {};
  std.function$$fn_void_of_js_Value = function function$$fn_void_of_js_Value() {
    $def(this, '$12kb1j', $nil);
  };
  std.function$$fn_void_of_js_Value.Base = function Base() {};
  js.Function$$fn_void_of_js_Value = function Function$$fn_void_of_js_Value() {
    $def(this, '$1hidcp', 0);
    $def(this, '$1j1hv9', null);
  };
  js.Array$$int = function Array$$int() {
    js.Value.call(this);
  };
  $extends(js.Array$$int, js.Value);
  std.function$$fn_void_of_js_Value.Holder$$lambda1 = function Holder$$lambda1() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_js_Value.Holder$$lambda1, std.function$$fn_void_of_js_Value.Base);
  js.Value.__raw = function (x) {
    return x.$1sx0ob;
  };
  js.Value.__from = function (x) {
    var r = new js.Value().$init$void();
    r.$1sx0ob = x;
    return new js.Value().$move(r);
  };
  js.Value.prototype.__toJs = function () {
    return this.$1sx0ob;
  };
  js.Value.prototype.$init$void = function () {
    this.$1sx0ob = (function () {
      return undefined;
    }).call(this);
    return this;
  };
  js.Value.prototype.$init$int = function (n) {
    this.$1sx0ob = (function ($0) {
      return $0;
    }).call(this, n);
    return this;
  };
  js.Value.prototype.$init$const_char_ptr = function (s) {
    this.$1sx0ob = (function ($0) {
      return $0;
    }).call(this, $jsStr(s));
    return this;
  };
  js.Value.object = function () {
    var r = new js.Value().$init$void();
    r.$1sx0ob = (function () {
      return {};
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.array = function () {
    var r = new js.Value().$init$void();
    r.$1sx0ob = (function () {
      return [];
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.global = function (name) {
    var r = new js.Value().$init$void();
    r.$1sx0ob = (function ($0) {
      return (function () { var g = typeof globalThis !== 'undefined' ? globalThis : (typeof window !== 'undefined' ? window : (typeof global !== 'undefined' ? global : this)); return g[$0]; })();
    }).call(this, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.get = function (name) {
    var r = new js.Value().$init$void();
    r.$1sx0ob = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$1sx0ob, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.operator_index = function (i) {
    var r = new js.Value().$init$void();
    r.$1sx0ob = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$1sx0ob, i);
    return new js.Value().$move(r);
  };
  js.Value.prototype.__item = function (i) {
    return this.operator_index(i);
  };
  js.Value.prototype.push = function (x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, this.$1sx0ob, x.$1sx0ob);
  };
  js.Value.prototype.length$ = function () {
    return (function ($0) {
      return $0.length | 0;
    }).call(this, this.$1sx0ob) | 0;
  };
  js.Value.prototype.toInt = function () {
    return (function ($0) {
      return $0 | 0;
    }).call(this, this.$1sx0ob) | 0;
  };
  js.Object$.prototype.$init$void = function () {
    js.Value.prototype.$move.call(this, js.Value.object());
    return this;
  };
  js.Object$.prototype.$init$const_js_Value_ref = function (v) {
    js.Value.prototype.$copy.call(this, v);
    return this;
  };
  js.Object$.__fromJs$$Object$ = function (x) {
    return new js.Object$().$init$const_js_Value_ref(js.Value.__from(x));
  };
  js.Object$.prototype.keys = function () {
    return js.Value.global(new $Ptr('Object', 0)).call$$js_Object(new $Ptr('keys', 0), this);
  };
  js.Object$.prototype.size = function () {
    return this.keys().length$();
  };
  std.basic_string$$char.prototype.$init$void = function () {
    this.$1gbb4h = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_char_ptr = function (s) {
    this.$1gbb4h = (function ($0, $1) {
      $0 = $1 === null ? '' : $1;
      return $0;
    }).call(this, void 0, $jsStr(s));
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.size = function () {
    return (function ($0) {
      return $0.length;
    }).call(this, this.$1gbb4h) >>> 0;
  };
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$1gbb4h;
  };
  std.basic_string$$wchar_t.prototype.$dtor = function () {};
  js.__Conv$$int.from = function (v) {
    return v.toInt();
  };
  js.__Conv$$js_Value.from = function (v) {
    return new js.Value().$copy(v);
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_js_Value.prototype.$dtor = function () {
    $del(this.$12kb1j);
  };
  std.function$$fn_void_of_js_Value.prototype.operator_call = function (a) {
    return this.$12kb1j.get().call$(new js.Value().$move(a));
  };
  $def(js.Function$$fn_void_of_js_Value, '$18kqbj', function (k, args) {
    return js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_js_Value.prototype.__toJs = function () {
    return js.Value.__raw(this.$1j1hv9);
  };
  js.Array$$int.prototype.$init$const_js_Value_ref = function (v) {
    js.Value.prototype.$copy.call(this, v);
    return this;
  };
  js.Array$$int.prototype.size = function () {
    return this.length$();
  };
  js.Array$$int.prototype.operator_index$$Array$$int = function (i) {
    return js.__Conv$$int.from(this.__item(i));
  };
  js.Value.prototype.call$$js_Object = function (name, a) {
    var args = js.Value.array();
    js.__fill$$js_Object$void_ptr$const_js_Object_ref(args.$1sx0ob, a);
    return js.Value.__from((function ($0, $1, $2) {
      return $0[$1].apply($0, $2);
    }).call(this, this.$1sx0ob, $jsStr(name), args.$1sx0ob));
  };
  js.Function$$fn_void_of_js_Value.prototype.$init$lambda1 = function (fn) {
    this.$1j1hv9 = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_js_Value().$init$lambda1(fn));
    this.$1j1hv9.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_js_Value.$18kqbj)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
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
    this.$12kb1j = new $Ptr(new std.function$$fn_void_of_js_Value.Holder$$lambda1().$init(f));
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
    this.$1sx0ob = o.$1sx0ob;
    return this;
  };
  js.Value.prototype.$copy = function (o) {
    this.$1sx0ob = o.$1sx0ob;
    return this;
  };
  js.Value.prototype.$moveAssign = function (o) {
    this.$1sx0ob = o.$1sx0ob;
    return this;
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$init = function () {
    return this;
  };
  js.__fill$void_ptr = function ($unnamed) {};
  electron.parentPort = function () {
    return $ref(js.Object$.__fromJs$$Object$(process).get(new $Ptr('parentPort', 0)).__toJs());
  };
  function main() {
    $ref(electron.parentPort().a.on(new js.Value().$init$const_char_ptr(new $Ptr('message', 0)).__toJs(), new js.Function$$fn_void_of_js_Value().$init$lambda1(function (event) {
      var terms = new js.Array$$int().$init$const_js_Value_ref(event.get(new $Ptr('data', 0)));
      var sum = 0;
      for (var i = 0; i < terms.size(); i = (i + 1) | 0) {
        sum = (sum + terms.operator_index$$Array$$int(i)) | 0;
      }
      electron.parentPort().a.postMessage(new js.Value().$init$int(sum).__toJs());
    }).__toJs()));
  }
  js.__fill$$js_Object$void_ptr$const_js_Object_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$copy(x)));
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
  var $s4$s = [1 >>> 0];
  function $startup($main) {
    $needs('electron', 45);
    $needs('node', 24);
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
  process.exitCode = $startup(main)();
})();
