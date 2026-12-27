// electron::CreateFromBufferOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CreateFromBufferOptions : public js::Reference {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("scaleFactor")]] double __scaleFactor;
 public:
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  double scaleFactor() const { return __scaleFactor; }
  void setScaleFactor(double v) { __scaleFactor = v; }
};

}  // namespace electron
}  // extern "JS"
