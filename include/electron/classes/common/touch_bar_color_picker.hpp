// electron::TouchBarColorPicker — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarColorPicker : public js::Reference {
  [[js::name("availableColors")]] js::Array<std::string> __availableColors;
  [[js::name("selectedColor")]] std::string __selectedColor;
 public:
  js::Array<std::string> availableColors() const { return __availableColors; }
  void setAvailableColors(const js::Array<std::string> &v) { __availableColors = v; }
  std::string selectedColor() const { return __selectedColor; }
  void setSelectedColor(const char *v) { __selectedColor = v; }
};

}  // namespace electron
}  // extern "JS"
