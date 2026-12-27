// electron::WebAuthnAccount — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebAuthnAccount : public js::Reference {
  [[js::name("credentialId")]] std::string __credentialId;
  [[js::name("displayName")]] std::string __displayName;
  [[js::name("name")]] std::string __name;
  [[js::name("userHandle")]] std::string __userHandle;
 public:
  std::string credentialId() const { return __credentialId; }
  void setCredentialId(const char *v) { __credentialId = v; }
  std::string displayName() const { return __displayName; }
  void setDisplayName(const char *v) { __displayName = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string userHandle() const { return __userHandle; }
  void setUserHandle(const char *v) { __userHandle = v; }
};

}  // namespace electron
}  // extern "JS"
