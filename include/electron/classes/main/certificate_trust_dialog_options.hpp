// electron::CertificateTrustDialogOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CertificateTrustDialogOptions : public js::Reference {
  [[js::name("certificate")]] Certificate *__certificate;
  [[js::name("message")]] std::string __message;
 public:
  inline Certificate *certificate() const;
  void setCertificate(Certificate *v) { __certificate = v; }
  std::string message() const { return __message; }
  void setMessage(const char *v) { __message = v; }
};

}  // namespace electron
}  // extern "JS"
