// electron::Info — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Info : public js::Reference {
  [[js::name("securityOrigin")]] std::string __securityOrigin;
  [[js::name("csp")]] std::string __csp;
  [[js::name("name")]] std::string __name;
 public:
  std::string securityOrigin() const { return __securityOrigin; }
  void setSecurityOrigin(const char *v) { __securityOrigin = v; }
  std::string csp() const { return __csp; }
  void setCsp(const char *v) { __csp = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // namespace electron
}  // extern "JS"
