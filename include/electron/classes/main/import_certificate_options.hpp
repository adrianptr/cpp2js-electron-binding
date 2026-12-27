// electron::ImportCertificateOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ImportCertificateOptions : public js::Reference {
  [[js::name("certificate")]] std::string __certificate;
  [[js::name("password")]] std::string __password;
 public:
  std::string certificate() const { return __certificate; }
  void setCertificate(const char *v) { __certificate = v; }
  std::string password() const { return __password; }
  void setPassword(const char *v) { __password = v; }
};

}  // namespace electron
}  // extern "JS"
