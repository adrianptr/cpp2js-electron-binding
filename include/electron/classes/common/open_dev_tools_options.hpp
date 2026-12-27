// electron::OpenDevToolsOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class OpenDevToolsOptions : public js::Reference {
  [[js::name("mode")]] std::string __mode;
  [[js::name("activate")]] bool __activate;
  [[js::name("title")]] std::string __title;
 public:
  std::string mode() const { return __mode; }
  void setMode(const char *v) { __mode = v; }
  bool activate() const { return __activate; }
  void setActivate(bool v) { __activate = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
};

}  // namespace electron
}  // extern "JS"
