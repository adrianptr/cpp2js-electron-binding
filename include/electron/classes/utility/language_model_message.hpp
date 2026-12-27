// electron::LanguageModelMessage — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelMessage : public js::Reference {
  [[js::name("content")]] js::Array<LanguageModelMessageContent *> __content;
  [[js::name("prefix")]] bool __prefix;
  [[js::name("role")]] std::string __role;
 public:
  inline js::Array<LanguageModelMessageContent *> content() const;
  void setContent(const js::Array<LanguageModelMessageContent *> &v) { __content = v; }
  bool prefix() const { return __prefix; }
  void setPrefix(bool v) { __prefix = v; }
  std::string role() const { return __role; }
  void setRole(const char *v) { __role = v; }
};

}  // namespace electron
}  // extern "JS"
