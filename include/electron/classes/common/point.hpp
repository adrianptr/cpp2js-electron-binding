// electron::Point — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Point : public js::Reference {
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
 public:
  int x() const { return (int)__x; }
  void setX(int v) { __x = v; }
  int y() const { return (int)__y; }
  void setY(int v) { __y = v; }
};

}  // namespace electron
}  // extern "JS"
