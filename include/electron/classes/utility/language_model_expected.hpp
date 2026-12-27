// electron::LanguageModelExpected — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelExpected : public js::Reference {
  [[js::name("languages")]] js::Array<std::string> __languages;
  [[js::name("type")]] std::string __type;
 public:
  js::Array<std::string> languages() const { return __languages; }
  void setLanguages(const js::Array<std::string> &v) { __languages = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
