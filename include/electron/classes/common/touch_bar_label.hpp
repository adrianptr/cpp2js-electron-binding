// electron::TouchBarLabel — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarLabel : public js::Reference {
  [[js::name("accessibilityLabel")]] std::string __accessibilityLabel;
  [[js::name("label")]] std::string __label;
  [[js::name("textColor")]] std::string __textColor;
 public:
  std::string accessibilityLabel() const { return __accessibilityLabel; }
  void setAccessibilityLabel(const char *v) { __accessibilityLabel = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  std::string textColor() const { return __textColor; }
  void setTextColor(const char *v) { __textColor = v; }
};

}  // namespace electron
}  // extern "JS"
