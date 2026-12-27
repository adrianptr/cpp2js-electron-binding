// electron::TouchBarSlider — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarSlider : public js::Reference {
  [[js::name("label")]] std::string __label;
  [[js::name("maxValue")]] double __maxValue;
  [[js::name("minValue")]] double __minValue;
  [[js::name("value")]] double __value;
 public:
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  double maxValue() const { return __maxValue; }
  void setMaxValue(double v) { __maxValue = v; }
  double minValue() const { return __minValue; }
  void setMinValue(double v) { __minValue = v; }
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
};

}  // namespace electron
}  // extern "JS"
