// electron::NotificationAction — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NotificationAction : public js::Reference {
  [[js::name("items")]] js::Array<std::string> __items;
  [[js::name("text")]] std::string __text;
  [[js::name("type")]] std::string __type;
 public:
  js::Array<std::string> items() const { return __items; }
  void setItems(const js::Array<std::string> &v) { __items = v; }
  std::string text() const { return __text; }
  void setText(const char *v) { __text = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
