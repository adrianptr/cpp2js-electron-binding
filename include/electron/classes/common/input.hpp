// electron::Input — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Input : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("key")]] std::string __key;
  [[js::name("code")]] std::string __code;
  [[js::name("isAutoRepeat")]] bool __isAutoRepeat;
  [[js::name("isComposing")]] bool __isComposing;
  [[js::name("shift")]] bool __shift;
  [[js::name("control")]] bool __control;
  [[js::name("alt")]] bool __alt;
  [[js::name("meta")]] bool __meta;
  [[js::name("location")]] double __location;
  [[js::name("modifiers")]] js::Array<std::string> __modifiers;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string key() const { return __key; }
  void setKey(const char *v) { __key = v; }
  std::string code() const { return __code; }
  void setCode(const char *v) { __code = v; }
  bool isAutoRepeat() const { return __isAutoRepeat; }
  void setIsAutoRepeat(bool v) { __isAutoRepeat = v; }
  bool isComposing() const { return __isComposing; }
  void setIsComposing(bool v) { __isComposing = v; }
  bool shift() const { return __shift; }
  void setShift(bool v) { __shift = v; }
  bool control() const { return __control; }
  void setControl(bool v) { __control = v; }
  bool alt() const { return __alt; }
  void setAlt(bool v) { __alt = v; }
  bool meta() const { return __meta; }
  void setMeta(bool v) { __meta = v; }
  double location() const { return __location; }
  void setLocation(double v) { __location = v; }
  js::Array<std::string> modifiers() const { return __modifiers; }
  void setModifiers(const js::Array<std::string> &v) { __modifiers = v; }
};

}  // namespace electron
}  // extern "JS"
