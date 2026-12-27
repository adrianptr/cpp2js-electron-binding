// electron::ThumbarButton — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ThumbarButton : public js::Reference {
  [[js::name("click")]] js::Value __click;
  [[js::name("flags")]] js::Array<std::string> __flags;
  [[js::name("icon")]] NativeImage *__icon;
  [[js::name("tooltip")]] std::string __tooltip;
 public:
  js::Value click() const { return __click; }
  void setClick(const js::Value &v) { __click = v; }
  js::Array<std::string> flags() const { return __flags; }
  void setFlags(const js::Array<std::string> &v) { __flags = v; }
  inline NativeImage *icon() const;
  void setIcon(NativeImage *v) { __icon = v; }
  std::string tooltip() const { return __tooltip; }
  void setTooltip(const char *v) { __tooltip = v; }
};

}  // namespace electron
}  // extern "JS"
