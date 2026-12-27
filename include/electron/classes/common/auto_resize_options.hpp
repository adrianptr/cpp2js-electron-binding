// electron::AutoResizeOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AutoResizeOptions : public js::Reference {
  [[js::name("width")]] bool __width;
  [[js::name("height")]] bool __height;
  [[js::name("horizontal")]] bool __horizontal;
  [[js::name("vertical")]] bool __vertical;
 public:
  bool width() const { return __width; }
  void setWidth(bool v) { __width = v; }
  bool height() const { return __height; }
  void setHeight(bool v) { __height = v; }
  bool horizontal() const { return __horizontal; }
  void setHorizontal(bool v) { __horizontal = v; }
  bool vertical() const { return __vertical; }
  void setVertical(bool v) { __vertical = v; }
};

}  // namespace electron
}  // extern "JS"
