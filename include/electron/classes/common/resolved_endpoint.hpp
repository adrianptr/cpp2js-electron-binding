// electron::ResolvedEndpoint — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ResolvedEndpoint : public js::Reference {
  [[js::name("address")]] std::string __address;
  [[js::name("family")]] std::string __family;
 public:
  std::string address() const { return __address; }
  void setAddress(const char *v) { __address = v; }
  std::string family() const { return __family; }
  void setFamily(const char *v) { __family = v; }
};

}  // namespace electron
}  // extern "JS"
