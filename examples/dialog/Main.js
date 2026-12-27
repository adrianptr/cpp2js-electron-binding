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
  std.__platform = {};
  std.placeholders = {};
  var js = {};
  var node = {};
  var electron = {};
  std.__io = {};
  js.Value = function Value() {
    $def(this, '$19nnl2', $nil);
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
    $def(this, '$1s3k9z', $nil);
  };
  std.basic_string$$wchar_t = function basic_string$$wchar_t() {
    $def(this, '$1akad7', $nil);
  };
  js.__Conv$$js_Value = function __Conv$$js_Value() {};
  std.function$$fn_void_of_js_Value = function function$$fn_void_of_js_Value() {
    $def(this, '$1h7s9k', $nil);
  };
  std.function$$fn_void_of_js_Value.Base = function Base() {};
  js.Function$$fn_void_of_js_Value = function Function$$fn_void_of_js_Value() {
    $def(this, '$1n2vpw', 0);
    $def(this, '$16o0g2', null);
  };
  js.Array$$js_Value = function Array$$js_Value() {
    js.Value.call(this);
  };
  $extends(js.Array$$js_Value, js.Value);
  js.Promise$$js_Value = function Promise$$js_Value() {
    js.Value.call(this);
  };
  $extends(js.Promise$$js_Value, js.Value);
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr = function function$$fn_void_of_electron_MessageBoxReturnValue_ptr() {
    $def(this, '$1npk99', $nil);
  };
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Base = function Base() {};
  js.Function$$fn_void_of_electron_MessageBoxReturnValue_ptr = function Function$$fn_void_of_electron_MessageBoxReturnValue_ptr() {
    $def(this, '$1qi3cm', 0);
    $def(this, '$1yo8a1', null);
  };
  js.Promise$$electron_MessageBoxReturnValue_ptr = function Promise$$electron_MessageBoxReturnValue_ptr() {
    js.Value.call(this);
  };
  $extends(js.Promise$$electron_MessageBoxReturnValue_ptr, js.Value);
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Holder$$lambda2 = function Holder$$lambda2() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Holder$$lambda2, std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Base);
  std.function$$fn_void_of_js_Value.Holder$$lambda1 = function Holder$$lambda1() {
    this.f = null;
  };
  $extends(std.function$$fn_void_of_js_Value.Holder$$lambda1, std.function$$fn_void_of_js_Value.Base);
  js.__Conv$$electron_MessageBoxReturnValue_ptr = function __Conv$$electron_MessageBoxReturnValue_ptr() {};
  js.Value.__raw = function (x) {
    return x.$19nnl2;
  };
  js.Value.__from = function (x) {
    var r = new js.Value().$init$void();
    r.$19nnl2 = x;
    return new js.Value().$move(r);
  };
  js.Value.prototype.__toJs = function () {
    return this.$19nnl2;
  };
  js.Value.prototype.$init$void = function () {
    this.$19nnl2 = (function () {
      return undefined;
    }).call(this);
    return this;
  };
  js.Value.prototype.$init$const_char_ptr = function (s) {
    this.$19nnl2 = (function ($0) {
      return $0;
    }).call(this, $jsStr(s));
    return this;
  };
  js.Value.object = function () {
    var r = new js.Value().$init$void();
    r.$19nnl2 = (function () {
      return {};
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.array = function () {
    var r = new js.Value().$init$void();
    r.$19nnl2 = (function () {
      return [];
    }).call(this);
    return new js.Value().$move(r);
  };
  js.Value.prototype.get = function (name) {
    var r = new js.Value().$init$void();
    r.$19nnl2 = (function ($0, $1) {
      return $0[$1];
    }).call(this, this.$19nnl2, $jsStr(name));
    return new js.Value().$move(r);
  };
  js.Value.prototype.set$const_char_ptr$const_js_Value_ref = function (name, x) {
    (function ($0, $1, $2) {
      $0[$1] = $2;
    }).call(this, this.$19nnl2, $jsStr(name), x.$19nnl2);
  };
  js.Value.prototype.push = function (x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, this.$19nnl2, x.$19nnl2);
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
    this.$1s3k9z = (function ($0) {
      $0 = '';
      return $0;
    }).call(this, void 0);
    return this;
  };
  std.basic_string$$char.prototype.$init$const_char_ptr = function (s) {
    this.$1s3k9z = (function ($0, $1) {
      $0 = $1 === null ? '' : $1;
      return $0;
    }).call(this, void 0, $jsStr(s));
    return this;
  };
  std.basic_string$$char.prototype.$dtor = function () {};
  std.basic_string$$char.prototype.__toJs = function () {
    return this.$1s3k9z;
  };
  std.basic_string$$wchar_t.prototype.$dtor = function () {};
  js.__Conv$$js_Value.from = function (v) {
    return new js.Value().$copy(v);
  };
  std.function$$fn_void_of_js_Value.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_js_Value.prototype.$dtor = function () {
    $del(this.$1h7s9k);
  };
  std.function$$fn_void_of_js_Value.prototype.operator_call = function (a) {
    return this.$1h7s9k.get().call$(new js.Value().$move(a));
  };
  $def(js.Function$$fn_void_of_js_Value, '$180c58', function (k, args) {
    return js.__run$$void$js_Value$std_function_void_js_Value_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_js_Value.prototype.operator_js_Value = function () {
    return new js.Value().$copy(this.$16o0g2);
  };
  js.Array$$js_Value.prototype.$init$void = function () {
    js.Value.prototype.$move.call(this, js.Value.array());
    return this;
  };
  js.Array$$js_Value.prototype.$init$const_js_Value_ref = function (v) {
    js.Value.prototype.$copy.call(this, v);
    return this;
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
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Base.prototype.$dtor = function () {};
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.prototype.$dtor = function () {
    $del(this.$1npk99);
  };
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.prototype.operator_call = function (a) {
    return this.$1npk99.get().call$(a);
  };
  $def(js.Function$$fn_void_of_electron_MessageBoxReturnValue_ptr, '$1md0ax', function (k, args) {
    return js.__run$$void$electron_MessageBoxReturnValue_ptr$std_function_void_electron_MessageBoxReturnValue_ref$void_ptr(k, args);
  });
  js.Function$$fn_void_of_electron_MessageBoxReturnValue_ptr.prototype.operator_js_Value = function () {
    return new js.Value().$copy(this.$1yo8a1);
  };
  js.Promise$$electron_MessageBoxReturnValue_ptr.prototype.$init$const_js_Value_ref = function (v) {
    js.Value.prototype.$copy.call(this, v);
    return this;
  };
  js.Promise$$electron_MessageBoxReturnValue_ptr.__fromJs$$Promise$$electron_MessageBoxReturnValue_ptr = function (x) {
    return new js.Promise$$electron_MessageBoxReturnValue_ptr().$init$const_js_Value_ref(js.Value.__from(x));
  };
  js.Promise$$electron_MessageBoxReturnValue_ptr.prototype.done = function (f) {
    return new js.Promise$$js_Value().$init$const_js_Value_ref(this.call$$js_Function_void_electron_MessageBoxReturnValue(new $Ptr('then', 0), f));
  };
  js.Function$$fn_void_of_electron_MessageBoxReturnValue_ptr.prototype.$init$lambda2 = function (fn) {
    this.$1yo8a1 = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr().$init$lambda2(fn));
    this.$1yo8a1.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_electron_MessageBoxReturnValue_ptr.$1md0ax)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  js.Function$$fn_void_of_js_Value.prototype.$init$lambda1 = function (fn) {
    this.$16o0g2 = new js.Value().$init$void();
    var keep = new $Ptr(new std.function$$fn_void_of_js_Value().$init$lambda1(fn));
    this.$16o0g2.$moveAssign(js.Value.__from((function ($0, $1, $2, $3) {
      return (function (t, k, s, u) { return function () { var r = t(k, Array.prototype.slice.call(arguments)); return r instanceof s.constructor ? u(r) : r && r.diff && r.eq ? r.a : r; }; })($0, $1, $2, $3);
    }).call(this, $jsFn(new $Ptr(js.Function$$fn_void_of_js_Value.$180c58)), keep.get(), new js.Value().$init$void(), $jsFn(new $Ptr(js.Value.__raw)))));
    return this;
  };
  js.Value.prototype.call$$js_Function_void_electron_MessageBoxReturnValue = function (name, a) {
    var args = js.Value.array();
    js.__fill$$js_Function_void_electron_MessageBoxReturnValue$void_ptr$const_js_Function_void_electron_MessageBoxReturnValue_ref(args.$19nnl2, a);
    return js.Value.__from((function ($0, $1, $2) {
      return $0[$1].apply($0, $2);
    }).call(this, this.$19nnl2, $jsStr(name), args.$19nnl2));
  };
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Holder$$lambda2.prototype.$init = function (x) {
    std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Base.prototype.$init.call(this);
    this.f = x;
    return this;
  };
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Holder$$lambda2.prototype.call$ = function (a) {
    return this.f(a);
  };
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.prototype.$init$lambda2 = function (f) {
    this.$1npk99 = new $Ptr(new std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Holder$$lambda2().$init(f));
    return this;
  };
  js.Value.prototype.call$$js_Function_void_js_Value = function (name, a) {
    var args = js.Value.array();
    js.__fill$$js_Function_void_js_Value$void_ptr$const_js_Function_void_js_Value_ref(args.$19nnl2, a);
    return js.Value.__from((function ($0, $1, $2) {
      return $0[$1].apply($0, $2);
    }).call(this, this.$19nnl2, $jsStr(name), args.$19nnl2));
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
    this.$1h7s9k = new $Ptr(new std.function$$fn_void_of_js_Value.Holder$$lambda1().$init(f));
    return this;
  };
  js.__Conv$$electron_MessageBoxReturnValue_ptr.from = function (v) {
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
    this.$19nnl2 = o.$19nnl2;
    return this;
  };
  js.Value.prototype.$copy = function (o) {
    this.$19nnl2 = o.$19nnl2;
    return this;
  };
  js.Array$$js_Value.prototype.$copy = function (o) {
    js.Value.prototype.$copy.call(this, o);
    return this;
  };
  std.va_list.prototype.$copy = function (o) {
    this.__args = o.__args;
    this.__pos = o.__pos;
    return this;
  };
  js.Value.prototype.$moveAssign = function (o) {
    this.$19nnl2 = o.$19nnl2;
    return this;
  };
  std.function$$fn_void_of_electron_MessageBoxReturnValue_ptr.Base.prototype.$init = function () {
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
  function $js_MessageBoxReturnValue_response() {
    return this.response;
  }
  electron.app = function () {
    return $ref($mod_electron.app);
  };
  electron.dialog = function () {
    return $ref($mod_electron.dialog);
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
      var buttons = new js.Array$$js_Value().$init$void();
      buttons.push(new js.Value().$init$const_char_ptr(new $Ptr('Keep', 0)));
      buttons.push(new js.Value().$init$const_char_ptr(new $Ptr('Delete', 0)));
      var options = new js.Object$().$init$void();
      options.set$const_char_ptr$const_js_Value_ref(new $Ptr('message', 0), new js.Value().$init$const_char_ptr(new $Ptr('Delete the draft?', 0)));
      options.set$const_char_ptr$const_js_Value_ref(new $Ptr('buttons', 0), buttons);
      js.Promise$$electron_MessageBoxReturnValue_ptr.__fromJs$$Promise$$electron_MessageBoxReturnValue_ptr(electron.dialog().a.showMessageBox(options.__toJs())).done(new js.Function$$fn_void_of_electron_MessageBoxReturnValue_ptr().$init$lambda2(function (answer) {
        std.printf(new $Ptr('button %d\n', 0), $js_MessageBoxReturnValue_response.call(answer.a) | 0);
        electron.app().a.quit();
      }));
    }));
  }
  js.__fill$$js_Function_void_electron_MessageBoxReturnValue$void_ptr$const_js_Function_void_electron_MessageBoxReturnValue_ref = function (arr, x) {
    (function ($0, $1) {
      $0.push($1);
    }).call(this, arr, js.Value.__raw(new js.Value().$move(x.operator_js_Value())));
    js.__fill$void_ptr(arr);
  };
  js.__run$$void$electron_MessageBoxReturnValue_ptr$std_function_void_electron_MessageBoxReturnValue_ref$void_ptr = function (f, a) {
    return f.operator_call(js.__arg$$electron_MessageBoxReturnValue_ptr(a, 0));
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
  js.__arg$$electron_MessageBoxReturnValue_ptr = function (args, i) {
    return js.__Conv$$electron_MessageBoxReturnValue_ptr.from(js.Value.__from((function ($0, $1) {
      return $0[$1];
    }).call(this, args, i)));
  };
  js.__arg$$js_Value = function (args, i) {
    return js.__Conv$$js_Value.from(js.Value.__from((function ($0, $1) {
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
