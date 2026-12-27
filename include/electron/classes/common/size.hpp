// electron::Size — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Size : public js::Reference {
  [[js::name("height")]] double __height;
  [[js::name("width")]] double __width;
 public:
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
};

}  // namespace electron
}  // extern "JS"
