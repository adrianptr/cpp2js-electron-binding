// electron::LanguageModelMessageContent — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelMessageContent : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("value")]] js::Value __value;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  js::Value value() const { return __value; }
  void setValue(const js::Value &v) { __value = v; }
};

}  // namespace electron
}  // extern "JS"
