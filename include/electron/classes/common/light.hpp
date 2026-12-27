// electron::Light — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Light : public js::Reference {
  [[js::name("background")]] std::string __background;
  [[js::name("foreground")]] std::string __foreground;
 public:
  std::string background() const { return __background; }
  void setBackground(const char *v) { __background = v; }
  std::string foreground() const { return __foreground; }
  void setForeground(const char *v) { __foreground = v; }
};

}  // namespace electron
}  // extern "JS"
