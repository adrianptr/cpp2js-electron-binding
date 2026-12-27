// electron::Rectangle — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Rectangle : public js::Reference {
  [[js::name("height")]] double __height;
  [[js::name("width")]] double __width;
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
 public:
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int x() const { return (int)__x; }
  void setX(int v) { __x = v; }
  int y() const { return (int)__y; }
  void setY(int v) { __y = v; }
};

}  // namespace electron
}  // extern "JS"
