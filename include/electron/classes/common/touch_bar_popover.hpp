// electron::TouchBarPopover — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarPopover : public js::Reference {
  [[js::name("icon")]] NativeImage *__icon;
  [[js::name("label")]] std::string __label;
 public:
  inline NativeImage *icon() const;
  void setIcon(NativeImage *v) { __icon = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
};

}  // namespace electron
}  // extern "JS"
