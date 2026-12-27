// electron::TitleBarOverlayOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TitleBarOverlayOptions : public js::Reference {
  [[js::name("color")]] std::string __color;
  [[js::name("symbolColor")]] std::string __symbolColor;
  [[js::name("height")]] double __height;
 public:
  std::string color() const { return __color; }
  void setColor(const char *v) { __color = v; }
  std::string symbolColor() const { return __symbolColor; }
  void setSymbolColor(const char *v) { __symbolColor = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
};

}  // namespace electron
}  // extern "JS"
