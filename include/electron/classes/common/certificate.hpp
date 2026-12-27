// electron::Certificate — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Certificate : public js::Reference {
  [[js::name("data")]] std::string __data;
  [[js::name("fingerprint")]] std::string __fingerprint;
  [[js::name("issuer")]] CertificatePrincipal *__issuer;
  [[js::name("issuerCert")]] Certificate *__issuerCert;
  [[js::name("issuerName")]] std::string __issuerName;
  [[js::name("serialNumber")]] std::string __serialNumber;
  [[js::name("subject")]] CertificatePrincipal *__subject;
  [[js::name("subjectName")]] std::string __subjectName;
  [[js::name("validExpiry")]] double __validExpiry;
  [[js::name("validStart")]] double __validStart;
 public:
  std::string data() const { return __data; }
  void setData(const char *v) { __data = v; }
  std::string fingerprint() const { return __fingerprint; }
  void setFingerprint(const char *v) { __fingerprint = v; }
  inline CertificatePrincipal *issuer() const;
  void setIssuer(CertificatePrincipal *v) { __issuer = v; }
  inline Certificate *issuerCert() const;
  void setIssuerCert(Certificate *v) { __issuerCert = v; }
  std::string issuerName() const { return __issuerName; }
  void setIssuerName(const char *v) { __issuerName = v; }
  std::string serialNumber() const { return __serialNumber; }
  void setSerialNumber(const char *v) { __serialNumber = v; }
  inline CertificatePrincipal *subject() const;
  void setSubject(CertificatePrincipal *v) { __subject = v; }
  std::string subjectName() const { return __subjectName; }
  void setSubjectName(const char *v) { __subjectName = v; }
  double validExpiry() const { return __validExpiry; }
  void setValidExpiry(double v) { __validExpiry = v; }
  double validStart() const { return __validStart; }
  void setValidStart(double v) { __validStart = v; }
};

}  // namespace electron
}  // extern "JS"
