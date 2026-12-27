// electron::CustomScheme — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CustomScheme : public js::Reference {
  [[js::name("privileges")]] Privileges *__privileges;
  [[js::name("scheme")]] std::string __scheme;
 public:
  inline Privileges *privileges() const;
  void setPrivileges(Privileges *v) { __privileges = v; }
  std::string scheme() const { return __scheme; }
  void setScheme(const char *v) { __scheme = v; }
};

}  // namespace electron
}  // extern "JS"
