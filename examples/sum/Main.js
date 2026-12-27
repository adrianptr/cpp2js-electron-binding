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
  var $mod_path;
  var std = {};
  std.__platform = {};
  std.placeholders = {};
  var js = {};
  var node = {};
  var electron = {};
  std.__io = {};
  js.Value = function Value() {
    $def(this, '$1f9usc', $nil);
  };
  js.Object$ = function Object$() {
    js.Value.call(this);
  };
  $extends(js.Object$, js.Value);
  std.va_list = function va_list() {
    this.__args = $nil;
    this.__pos = 0;
  };
  std.FILE = function FILE() {
    this.fd = 0;
    this.pos = 0;
    this.pushed = 0;
    this.binary = false;
    this.eof = false;
    this.error = false;
  };
  std.__Placeholder$$1 = function __Placeholder$$1() {};
  std.__Placeholder$$2 = function __Placeholder$$2() {};
  std.__Placeholder$$3 = function __Placeholder$$3() {};
  std.__Placeholder$$4 = function __Placeholder$$4() {};
  std.__Placeholder$$5 = function __Placeholder$$5() {};
  std.__Placeholder$$6 = function __Placeholder$$6() {};
  std.basic_string$$char = function basic_string$$char() {
    $def(this, '$1ebi5j', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$19wedo', $nil);
  };
  js.__Conv$$js_Value = function __Conv$$js_Value() {};
  std.function$$fn_void_of_js_Value = function function$$fn_void_of_js_Value() {
    $def(this, '$1lo1mv', $nil);
  };
  std.function$$fn_void_of_js_Value.Base = function Base() {};
  js.Function$$fn_void_of_js_Value = function Function$$fn_void_of_js_Value() {
    $def(this, '$172m3w', 0);
    $def(this, '$1geplc', null);
  };
  js.Promise$$js_Value = function Promise$$js_Value() {
    js.Value.call(this);
  };
  $extends(js.Promise$$js_Value, js.Value);
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value = function function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value() {
    $def(this, '$1rt8wr', $nil);
  };
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Base = function Base() {};
  js.Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value = function Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value() {
    $def(this, '$1xtntd', 0);
    $def(this, '$1apt7r', null);
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value = function function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value() {
    $def(this, '$1lhknw', $nil);
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Base = function Base() {};
  js.Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value = function Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value() {
    $def(this, '$1cl8mk', 0);
    $def(this, '$1xqcs2', null);
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Holder$$lambda2 = function Holder$$lambda2() {
    this.f = null;
  };
  $extends(std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Holder$$lambda2, std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Base);
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Holder$$lambda3 = function Holder$$lambda3() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Holder$$lambda3, std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Base);
  std.function$$fn_void_of_js_Value.Holder$$lambda1 = function Holder$$lambda1() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_js_Value.Holder$$lambda1, std.function$$fn_void_of_js_Value.Base);
  js.__Conv$$electron_IpcMainInvokeEvent_ptr = function __Conv$$electron_IpcMainInvokeEvent_ptr() {};
  js.__Conv$$electron_IpcMainEvent_ptr = function __Conv$$electron_IpcMainEvent_ptr() {};
  js.Value.__raw = function (x) {
    return x.$1f9usc;
  };
  js.Value.__from = function (x) {
    var r = new js.Value().$init$void();
    r.$1f9usc = x;
    return new js.Value().$move(r);
  };
  js.Value.prototype.__toJs = function () {
    return this.$1f9usc;
  };
  js.Value.prototype.$init$void = function () {
    this.$1f9usc = (function () {
      return undefined;
    }).call(this);
    return this;
  };
  js.Value.prototype.$init$int = function (n) {
    this.$1f9usc = (function ($0) {
      return $0;
    }).call(this, n);
    return this;
  };
  js.Value.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$1f9usc = (function ($0) {
      return $0;
    }).call(this, $jsStr(s.c_str()));
    return this;
  };
  js.Value.object = function () {
    var r = new js.Value().$init$void();
    r.$1f9usc = (function () {
      return {};
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.array = function () {
    var r = new js.Value().$init$void();
    r.$1f9usc = (function () {
      return [];
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.prototype.get = function (name) {
    var r = new js.Value().$init$void();
    r.$1f9usc = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$1f9usc, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.set$const_char_ptr$const_js_Value_ref = function (name, x) {
    (function ($0, $1, $2) {
      $0[$1] = $2;
    }).call(this, this.$1f9usc, $jsStr(name), x.$1f9usc);
  };
  js.Value.prototype.push = function (x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, this.$1f9usc, x.$1f9usc);
  };
  js.Value.prototype.toInt = function () {
    return (function ($0) {
      return $0 | 0;
    }).call(this, this.$1f9usc) | 0;
  };
  js.Object$.prototype.$init$void = function () {
    js.Value.prototype.$move.call(this, js.Value.object());
    return this;
  };
  js.Object$.prototype.$init$const_js_Value_ref = function (v) {
    js.Value.prototype.$copy.call(this, v);
    return this;
  };
  std.va_list.prototype.$init = function () {
    this.__args = $nil;
    this.__pos = 0;
    return this;
  };
  std.va_list.prototype.__start = function (a) {
    this.__args = a;
    this.__pos = 0;
  };
  std.va_list.prototype.__raw = function () {
    return (function ($0, $1) {
      return $0[$1];
    }).call(this, this.__args, ((this.__pos = (this.__pos + 1) | 0) - 1) | 0);
  };
  std.FILE.prototype.$init = function (d) {
    this.fd = d;
    this.pos = 0;
    this.pushed = -1 | 0;
    this.binary = false;
    this.eof = false;
    this.error = false;
    return this;
  };
  std.basic_string$$char.prototype.$init$void = function () {
    this.$1ebi5j = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_std_basic_string_char_ref = function (s) {
    this.$1ebi5j = (function ($0, $1) {
      $0 = $1;
      return $0;
    }).call(this, void 0, s.$1ebi5j);
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.c_str = function () {
    var v = $nil;
    v = (function ($0, $1) {
      $0 = new $Ptr($1, 0);
      return $0;
    }).call(this, void 0, this.$1ebi5j);
    return v;
  };
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$1ebi5j;
  };
  std.basic_string$$char.__fromJs = function (v) {
    var r = new std.basic_string$$char().$init$void();
    try {
      r.$1ebi5j = (function ($0, $1) {
        $0 = $1 === null || $1 === undefined ? '' : String($1);
        return $0;
      }).call(this, void 0, v);
      return new std.basic_string$$char().$init$const_std_basic_string_char_ref(r);
    } finally {
      r.$dtor();
    }
  };
  std.basic_string$$wchar_t.prototype.$dtor = function () {};
  js.__Conv$$js_Value.from = function (v) {
    return new js.Value().$copy(v);
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_js_Value.prototype.$dtor = function () {
    $del(this.$1lo1mv);
  };
  std.function$$fn_void_of_js_Value.prototype.operator_call = function (a) {
    return this.$1lo1mv.get().call$(new js.Value().$move(a));
  };
  $def(js.Function$$fn_void_of_js_Value, '$13eafj', function (k, args) {
    return js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_js_Value.prototype.operator_js_Value = function () {
    return new js.Value().$copy(this.$1geplc);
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
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.prototype.$dtor = function () {
    $del(this.$1rt8wr);
  };
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.prototype.operator_call = function (a, a$1) {
    return this.$1rt8wr.get().call$(a, new js.Value().$move(a$1));
  };
  $def(js.Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value, '$120rmr', function (k, args) {
    return js.__run$$void$electron_IpcMainEvent_ptr$js_Value$std_function_void_electron_IpcMainEvent_js_Value_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.prototype.__toJs = function () {
    return js.Value.__raw(this.$1apt7r);
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Base.prototype.$dtor = function () {};
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.prototype.$dtor = function () {
    $del(this.$1lhknw);
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.prototype.operator_call = function (a, a$1) {
    return this.$1lhknw.get().call$(a, new js.Value().$move(a$1));
  };
  $def(js.Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value, '$1j7ex7', function (k, args) {
    return js.__run$$js_Value$electron_IpcMainInvokeEvent_ptr$js_Value$std_function_js_Value_electron_IpcMainInvokeEvent_js_Value_ref$void_ptr(k, args);
  });
  js.Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.prototype.__toJs = function () {
    return js.Value.__raw(this.$1xqcs2);
  };
  js.Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.prototype.$init$lambda2 = function (fn) {
    this.$1xqcs2 = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value().$init$lambda2(fn));
    this.$1xqcs2.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.$1j7ex7)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  js.Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.prototype.$init$lambda3 = function (fn) {
    this.$1apt7r = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value().$init$lambda3(fn));
    this.$1apt7r.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.$120rmr)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  js.Function$$fn_void_of_js_Value.prototype.$init$lambda1 = function (fn) {
    this.$1geplc = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_js_Value().$init$lambda1(fn));
    this.$1geplc.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_js_Value.$13eafj)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Holder$$lambda2.prototype.$init = function (x) {
    std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Base.prototype.$init.call(this);
    this.f = x;
    return this;
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Holder$$lambda2.prototype.call$ = function (a, a$1) {
    return this.f(a, new js.Value().$move(a$1));
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.prototype.$init$lambda2 = function (f) {
    this.$1lhknw = new $Ptr(new std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Holder$$lambda2().$init(f));
    return this;
  };
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Holder$$lambda3.prototype.$init = function (x) {
    std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Base.prototype.$init.call(this);
    this.f = x;
    return this;
  };
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Holder$$lambda3.prototype.call$ = function (a, a$1) {
    return this.f(a, new js.Value().$move(a$1));
  };
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.prototype.$init$lambda3 = function (f) {
    this.$1rt8wr = new $Ptr(new std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Holder$$lambda3().$init(f));
    return this;
  };
  js.Value.prototype.call$$js_Function_void_js_Value = function (name, a) {
    var args = js.Value.array();
    js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref(args.$1f9usc, a);
    return js.Value.__from((function ($0, $1, $2) {
      return $0[$1].apply($0, $2);
    }).call(this, this.$1f9usc, $jsStr(name), args.$1f9usc));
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
    this.$1lo1mv = new $Ptr(new std.function$$fn_void_of_js_Value.Holder$$lambda1().$init(f));
    return this;
  };
  js.__Conv$$electron_IpcMainInvokeEvent_ptr.from = function (v) {
    return $ref(v.__toJs());
  };
  js.__Conv$$electron_IpcMainEvent_ptr.from = function (v) {
    return $ref(v.__toJs());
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
    this.$1f9usc = o.$1f9usc;
    return this;
  };
  js.Value.prototype.$copy = function (o) {
    this.$1f9usc = o.$1f9usc;
    return this;
  };
  std.va_list.prototype.$copy = function (o) {
    this.__args = o.__args;
    this.__pos = o.__pos;
    return this;
  };
  js.Value.prototype.$moveAssign = function (o) {
    this.$1f9usc = o.$1f9usc;
    return this;
  };
  std.function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value.Base.prototype.$init = function () {
    return this;
  };
  std.function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value.Base.prototype.$init = function () {
    return this;
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$init = function () {
    return this;
  };
  std.__platform.write = function (fd, s) {
    (function ($0, $1) {
      process[$0 === 2 ? 'stderr' : 'stdout'].write($1);
    }).call(this, fd, s);
  };
  js.__fill$void_ptr = function ($unnamed) {};
  function $js_Rectangle_height() {
    return this.height | 0;
  }
  function $js_Rectangle_width() {
    return this.width | 0;
  }
  electron.app = function () {
    return $ref($mod_electron.app);
  };
  electron.ipcMain = function () {
    return $ref($mod_electron.ipcMain);
  };
  std.__io.format = function (fmt, args, from) {
    var r = $nil;
    r = (function ($0, $1, $2, $3) {
      var args = $2, k = $3, f = $1;var num = function (a) { if (typeof a === 'bigint') { return Number(a); } return typeof a === 'object' && a !== null && 'hi' in a ? (a.hi | 0) * 4294967296 + (a.lo >>> 0) : +a; };var is64 = function (a) { return typeof a === 'bigint' || (typeof a === 'object' && a !== null && 'hi' in a); };var big = function (a, radix, signed) {  var neg = false, hi, lo, limbs, out = '', i, r, cur, any;  if (typeof a === 'bigint') { neg = signed && a < 0; return { neg: neg, s: (neg ? -a : BigInt.asUintN(64, a)).toString(radix) }; }  hi = a.hi | 0; lo = a.lo >>> 0;  if (signed && hi < 0) { neg = true; lo = (~lo + 1) >>> 0; hi = (~hi + (lo === 0 ? 1 : 0)) | 0; }  limbs = [(hi >>> 16) & 65535, hi & 65535, lo >>> 16, lo & 65535];  for (;;) {    r = 0; any = false;    for (i = 0; i < 4; i++) { cur = r * 65536 + limbs[i]; limbs[i] = Math.floor(cur / radix); r = cur % radix; if (limbs[i]) { any = true; } }    out = r.toString(radix) + out;    if (!any) { break; }  }  return { neg: neg, s: out };};var unum = function (a) { if (typeof a === 'bigint') { return Number(BigInt.asUintN(64, a)); } return typeof a === 'object' && a !== null && 'hi' in a ? (a.hi >>> 0) * 4294967296 + (a.lo >>> 0) : +a; };var even = function (r, n, d) {  var at = r.indexOf('e'), end = (at < 0 ? r.length : at) - 1, last = +r.charAt(end);  var tie = d >= 0 ? (n * Math.pow(2, d + 1)) % 2 === 1 : n % Math.pow(10, -d) === Math.pow(10, -d) / 2;  return tie && last % 2 === 1 ? r.slice(0, end) + (last - 1) + r.slice(end + 1) : r;};var whole = function (n, p) {  var e = 0, i, c, d;  while (n >= 9007199254740992) { n /= 2; e++; }  d = String(n).split('').reverse();  while (e--) { for (i = 0, c = 0; i < d.length; i++) { c += d[i] * 2; d[i] = c % 10; c = c >= 10 ? 1 : 0; } if (c) { d.push(c); } }  return d.reverse().join('') + (p ? '.' + new Array(p + 1).join('0') : '');};var fixed = function (n, p) { return n < 1e21 ? even(n.toFixed(p), n, p) : whole(n, p); };var exp = function (n, p) { var r = n.toExponential(p); return even(r, n, p - +r.split('e')[1]); };$0 = f.replace(/%([-+ 0#]*)(\*|\d+)?(?:\.(\*|\d+))?(hh|h|ll|l|z|j|t|L)?([diouxXeEfFgGcsp%])/g, function (m, flags, w, p, len, c) {  var a, s, sign = '', n, pad, neg;  if (c === '%') { return '%'; }  if (w === '*') { w = args[k++]; if (w < 0) { flags += '-'; w = -w; } } else if (w !== undefined) { w = +w; }  if (p === '*') { p = args[k++]; if (p < 0) { p = undefined; } } else if (p !== undefined) { p = +p; }  a = args[k++];  if (c === 'd' || c === 'i') {    if (is64(a)) { n = big(a, 10, true); neg = n.neg; s = n.s; } else { n = Math.trunc(num(a)); neg = n < 0; s = String(Math.abs(n)); }    if (p !== undefined) { while (s.length < p) { s = '0' + s; } }    sign = neg ? '-' : (flags.indexOf('+') >= 0 ? '+' : (flags.indexOf(' ') >= 0 ? ' ' : ''));  } else if (c === 'u' || c === 'x' || c === 'X' || c === 'o') {    if (is64(a)) { n = big(a, c === 'u' ? 10 : (c === 'o' ? 8 : 16), false); s = n.s; n = s === '0' ? 0 : 1; if (c === 'X') { s = s.toUpperCase(); } }    else {    n = unum(a); if (len === undefined || len === 'h' || len === 'hh' || len === 'l' || len === 'z') { n = n % 4294967296; if (n < 0) { n += 4294967296; } }    s = n.toString(c === 'u' ? 10 : (c === 'o' ? 8 : 16)); if (c === 'X') { s = s.toUpperCase(); } }    if (p !== undefined) { while (s.length < p) { s = '0' + s; } }    if (flags.indexOf('#') >= 0 && n !== 0) { sign = c === 'x' ? '0x' : (c === 'X' ? '0X' : (c === 'o' ? '0' : '')); }  } else if (c === 'c') { s = String.fromCharCode(+a); }  else if (c === 's') { s = a === null || a === undefined ? '(null)' : $jsStr(a); if (s === null) { s = '(null)'; } if (p !== undefined) { s = s.slice(0, p); } }  else if (c === 'p') { s = '0x' + (a && a.address ? a.address() : 0).toString(16); }  else {    n = +a; neg = n < 0 || (n === 0 && 1 / n < 0); n = Math.abs(n);    if (n !== n) { s = 'nan'; neg = false; } else if (n === Infinity) { s = 'inf'; }    else if (c === 'f' || c === 'F') { s = fixed(n, p === undefined ? 6 : p); }    else if (c === 'e' || c === 'E') { s = exp(n, p === undefined ? 6 : p).replace(/e([+-])(\d)$/, 'e$10$2'); }    else { var P = p === undefined ? 6 : (p === 0 ? 1 : p); var x = n === 0 ? 0 : Math.floor(Math.log(n) / Math.LN10);      s = exp(n, P - 1); x = +s.split('e')[1];      if (x < -4 || x >= P) { s = s.replace(/\.?0+e/, 'e').replace(/e([+-])(\d)$/, 'e$10$2'); }      else { s = fixed(n, Math.max(0, P - 1 - x)); if (s.indexOf('.') >= 0 && flags.indexOf('#') < 0) { s = s.replace(/\.?0+$/, ''); } } }    if (c === 'E' || c === 'G') { s = s.toUpperCase(); }    sign = neg ? '-' : (flags.indexOf('+') >= 0 ? '+' : (flags.indexOf(' ') >= 0 ? ' ' : ''));  }  s = sign + s;  if (w !== undefined && s.length < w) {    pad = w - s.length;    if (flags.indexOf('-') >= 0) { s += new Array(pad + 1).join(' '); }    else if (flags.indexOf('0') >= 0 && c !== 's' && c !== 'c' && !(p !== undefined && 'diuxXo'.indexOf(c) >= 0)) { s = sign + new Array(pad + 1).join('0') + s.slice(sign.length); }    else { s = new Array(pad + 1).join(' ') + s; }  }  return s;});
      return $0;
    }).call(this, void 0, $jsStr(fmt), args, from);
    return r;
  };
  std.__io.length = function (s) {
    return (function ($0) {
      return $0.length;
    }).call(this, s) | 0;
  };
  std.__stdout = function () {
    if (!$s6$f$done) {
      $s6$f$done = true;
      $s6$f = new std.FILE().$init(1);
    }
    return new $Ptr($s6$f);
  };
  std.__io.emit = function (f, s) {
    if (f.get().fd > 2) {
      var end = (function ($0, $1, $2, $3) {
        return (function () { try { var fs = require('fs'), b = require('buffer').Buffer.from($2, $3 ? 'latin1' : 'utf8'); fs.writeSync($0, b, 0, b.length, $1); return $1 + b.length; } catch (e) { return -1; } })();
      }).call(this, f.get().fd, f.get().pos, s, f.get().binary) | 0;
      if (end < 0) {
        f.get().error = true;
        return false;
      }
      f.get().pos = end;
      return true;
    }
    std.__platform.write(f.get().fd, s);
    return true;
  };
  std.vfprintf = function (f, fmt, ap) {
    var s = std.__io.format(fmt, ap.__args, ap.__pos);
    return std.__io.emit(f, s) ? std.__io.length(s) : -1 | 0;
  };
  std.vprintf = function (fmt, ap) {
    return std.vfprintf(std.__stdout(), fmt, new std.va_list().$copy(ap));
  };
  std.printf = function (fmt) {
    var __va = Array.prototype.slice.call(arguments, 1);
    var ap = new std.va_list().$init();
    ap.__start(__va);
    return std.vprintf(fmt, new std.va_list().$copy(ap));
  };
  function main() {
    js.Promise$$js_Value.__fromJs$$Promise$$js_Value(electron.app().a.whenReady()).done(new js.Function$$fn_void_of_js_Value().$init$lambda1(function ($unnamed) {
      var $t1, $t2;
      electron.ipcMain().a.handle($jsStr(new $Ptr('sum', 0)), new js.Function$$fn_js_Value_of_electron_IpcMainInvokeEvent_ptr_js_Value().$init$lambda2(function (event, terms) {
        return new js.Value().$init$int((terms.get(new $Ptr('a', 0)).toInt() + terms.get(new $Ptr('b', 0)).toInt()) | 0);
      }).__toJs());
      electron.ipcMain().a.on($jsStr(new $Ptr('report', 0)), new js.Function$$fn_void_of_electron_IpcMainEvent_ptr_js_Value().$init$lambda3(function (event, sum) {
        std.printf(new $Ptr('the sum is %d\n', 0), sum.toInt());
        electron.app().a.quit();
      }).__toJs());
      var preferences = new js.Object$().$init$void();
      preferences.set$const_char_ptr$const_js_Value_ref(new $Ptr('preload', 0), new js.Value().$init$const_std_basic_string_char_ref($t2 = std.basic_string$$char.__fromJs($mod_path.join(($t1 = std.basic_string$$char.__fromJs(electron.app().a.getAppPath())).__toJs(), 'Preload.js')))), $t2.$dtor(), $t1.$dtor();
      var options = new js.Object$().$init$void();
      options.set$const_char_ptr$const_js_Value_ref(new $Ptr('width', 0), new js.Value().$init$int(800));
      options.set$const_char_ptr$const_js_Value_ref(new $Ptr('height', 0), new js.Value().$init$int(600));
      options.set$const_char_ptr$const_js_Value_ref(new $Ptr('webPreferences', 0), preferences);
      var window$ = $ref(new $mod_electron.BrowserWindow(options.__toJs()));
      var bounds = $ref(window$.a.getBounds());
      std.printf(new $Ptr('window %d x %d\n', 0), $js_Rectangle_width.call(bounds.a), $js_Rectangle_height.call(bounds.a));
      js.Promise$$js_Value.__fromJs$$Promise$$js_Value(window$.a.loadFile($jsStr(new $Ptr('index.html', 0))));
    }));
  }
  js.__run$$js_Value$electron_IpcMainInvokeEvent_ptr$js_Value$std_function_js_Value_electron_IpcMainInvokeEvent_js_Value_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$electron_IpcMainInvokeEvent_ptr(a, 0), js.__arg$$js_Value(a, 1));
  };
  js.__run$$void$electron_IpcMainEvent_ptr$js_Value$std_function_void_electron_IpcMainEvent_js_Value_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$electron_IpcMainEvent_ptr(a, 0), js.__arg$$js_Value(a, 1));
  };
  js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$move(x.operator_js_Value())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$js_Value(a, 0));
  };
  js.__arg$$electron_IpcMainInvokeEvent_ptr = function (args, i) {
    return js.__Conv$$electron_IpcMainInvokeEvent_ptr.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  js.__arg$$js_Value = function (args, i) {
    return js.__Conv$$js_Value.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  js.__arg$$electron_IpcMainEvent_ptr = function (args, i) {
    return js.__Conv$$electron_IpcMainEvent_ptr.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  var $s4$s = [1 >>> 0];
  var $s6$f = null;
  var $s6$f$done = false;
  function $startup($main) {
    $needs('electron', 45);
    $needs('node', 24);
    $mod_electron = require('electron');
    $mod_path = require('path');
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
