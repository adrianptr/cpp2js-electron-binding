// electron::MenuItemBadge — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MenuItemBadge : public js::Reference {
  [[js::name("content")]] std::string __content;
  [[js::name("count")]] double __count;
  [[js::name("type")]] std::string __type;
 public:
  std::string content() const { return __content; }
  void setContent(const char *v) { __content = v; }
  int count() const { return (int)__count; }
  void setCount(int v) { __count = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
