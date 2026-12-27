// electron::RegistrationCompletedDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class RegistrationCompletedDetails : public js::Reference {
  [[js::name("scope")]] std::string __scope;
 public:
  std::string scope() const { return __scope; }
  void setScope(const char *v) { __scope = v; }
};

}  // namespace electron
}  // extern "JS"
