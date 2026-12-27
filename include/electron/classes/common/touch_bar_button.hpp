// electron::TouchBarButton — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarButton : public js::Reference {
  [[js::name("accessibilityLabel")]] std::string __accessibilityLabel;
  [[js::name("backgroundColor")]] std::string __backgroundColor;
  [[js::name("enabled")]] bool __enabled;
  [[js::name("icon")]] NativeImage *__icon;
  [[js::name("iconPosition")]] std::string __iconPosition;
  [[js::name("label")]] std::string __label;
 public:
  std::string accessibilityLabel() const { return __accessibilityLabel; }
  void setAccessibilityLabel(const char *v) { __accessibilityLabel = v; }
  std::string backgroundColor() const { return __backgroundColor; }
  void setBackgroundColor(const char *v) { __backgroundColor = v; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
  inline NativeImage *icon() const;
  void setIcon(NativeImage *v) { __icon = v; }
  std::string iconPosition() const { return __iconPosition; }
  void setIconPosition(const char *v) { __iconPosition = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
};

}  // namespace electron
}  // extern "JS"
