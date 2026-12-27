// electron::MouseInputEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MouseInputEvent : public js::Reference {
  [[js::name("modifiers")]] js::Array<std::string> __modifiers;
  [[js::name("type")]] std::string __type;
  [[js::name("button")]] std::string __button;
  [[js::name("clickCount")]] double __clickCount;
  [[js::name("globalX")]] double __globalX;
  [[js::name("globalY")]] double __globalY;
  [[js::name("movementX")]] double __movementX;
  [[js::name("movementY")]] double __movementY;
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
 public:
  js::Array<std::string> modifiers() const { return __modifiers; }
  void setModifiers(const js::Array<std::string> &v) { __modifiers = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string button() const { return __button; }
  void setButton(const char *v) { __button = v; }
  int clickCount() const { return (int)__clickCount; }
  void setClickCount(int v) { __clickCount = v; }
  double globalX() const { return __globalX; }
  void setGlobalX(double v) { __globalX = v; }
  double globalY() const { return __globalY; }
  void setGlobalY(double v) { __globalY = v; }
  double movementX() const { return __movementX; }
  void setMovementX(double v) { __movementX = v; }
  double movementY() const { return __movementY; }
  void setMovementY(double v) { __movementY = v; }
  int x() const { return (int)__x; }
  void setX(int v) { __x = v; }
  int y() const { return (int)__y; }
  void setY(int v) { __y = v; }
};

}  // namespace electron
}  // extern "JS"
