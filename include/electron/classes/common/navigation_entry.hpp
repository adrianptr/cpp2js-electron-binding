// electron::NavigationEntry — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NavigationEntry : public js::Reference {
  [[js::name("pageState")]] std::string __pageState;
  [[js::name("title")]] std::string __title;
  [[js::name("url")]] std::string __url;
 public:
  std::string pageState() const { return __pageState; }
  void setPageState(const char *v) { __pageState = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
};

}  // namespace electron
}  // extern "JS"
