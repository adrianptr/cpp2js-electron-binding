// electron::CertificatePrincipal — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CertificatePrincipal : public js::Reference {
  [[js::name("commonName")]] std::string __commonName;
  [[js::name("country")]] std::string __country;
  [[js::name("locality")]] std::string __locality;
  [[js::name("organizations")]] js::Array<std::string> __organizations;
  [[js::name("organizationUnits")]] js::Array<std::string> __organizationUnits;
  [[js::name("state")]] std::string __state;
 public:
  std::string commonName() const { return __commonName; }
  void setCommonName(const char *v) { __commonName = v; }
  std::string country() const { return __country; }
  void setCountry(const char *v) { __country = v; }
  std::string locality() const { return __locality; }
  void setLocality(const char *v) { __locality = v; }
  js::Array<std::string> organizations() const { return __organizations; }
  void setOrganizations(const js::Array<std::string> &v) { __organizations = v; }
  js::Array<std::string> organizationUnits() const { return __organizationUnits; }
  void setOrganizationUnits(const js::Array<std::string> &v) { __organizationUnits = v; }
  std::string state() const { return __state; }
  void setState(const char *v) { __state = v; }
};

}  // namespace electron
}  // extern "JS"
