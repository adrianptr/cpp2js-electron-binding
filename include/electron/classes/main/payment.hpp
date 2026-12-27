// electron::Payment — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Payment : public js::Reference {
  [[js::name("productIdentifier")]] std::string __productIdentifier;
  [[js::name("quantity")]] double __quantity;
  [[js::name("applicationUsername")]] std::string __applicationUsername;
  [[js::name("paymentDiscount")]] PaymentDiscount *__paymentDiscount;
 public:
  std::string productIdentifier() const { return __productIdentifier; }
  void setProductIdentifier(const char *v) { __productIdentifier = v; }
  double quantity() const { return __quantity; }
  void setQuantity(double v) { __quantity = v; }
  std::string applicationUsername() const { return __applicationUsername; }
  void setApplicationUsername(const char *v) { __applicationUsername = v; }
  inline PaymentDiscount *paymentDiscount() const;
  void setPaymentDiscount(PaymentDiscount *v) { __paymentDiscount = v; }
};

}  // namespace electron
}  // extern "JS"
