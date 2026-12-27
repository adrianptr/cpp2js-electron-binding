// electron::ResizeOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ResizeOptions : public js::Reference {
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("quality")]] std::string __quality;
 public:
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  std::string quality() const { return __quality; }
  void setQuality(const char *v) { __quality = v; }
};

}  // namespace electron
}  // extern "JS"
