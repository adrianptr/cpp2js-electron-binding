// electron::PaymentDiscount — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PaymentDiscount : public js::Reference {
  [[js::name("identifier")]] std::string __identifier;
  [[js::name("keyIdentifier")]] std::string __keyIdentifier;
  [[js::name("nonce")]] std::string __nonce;
  [[js::name("signature")]] std::string __signature;
  [[js::name("timestamp")]] double __timestamp;
 public:
  std::string identifier() const { return __identifier; }
  void setIdentifier(const char *v) { __identifier = v; }
  std::string keyIdentifier() const { return __keyIdentifier; }
  void setKeyIdentifier(const char *v) { __keyIdentifier = v; }
  std::string nonce() const { return __nonce; }
  void setNonce(const char *v) { __nonce = v; }
  std::string signature() const { return __signature; }
  void setSignature(const char *v) { __signature = v; }
  double timestamp() const { return __timestamp; }
  void setTimestamp(double v) { __timestamp = v; }
};

}  // namespace electron
}  // extern "JS"
