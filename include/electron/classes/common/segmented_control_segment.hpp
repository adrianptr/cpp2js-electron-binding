// electron::SegmentedControlSegment — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SegmentedControlSegment : public js::Reference {
  [[js::name("enabled")]] bool __enabled;
  [[js::name("icon")]] NativeImage *__icon;
  [[js::name("label")]] std::string __label;
 public:
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
  inline NativeImage *icon() const;
  void setIcon(NativeImage *v) { __icon = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
};

}  // namespace electron
}  // extern "JS"
