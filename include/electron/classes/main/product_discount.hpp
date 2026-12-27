// electron::ProductDiscount — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProductDiscount : public js::Reference {
  [[js::name("identifier")]] std::string __identifier;
  [[js::name("numberOfPeriods")]] double __numberOfPeriods;
  [[js::name("paymentMode")]] std::string __paymentMode;
  [[js::name("price")]] double __price;
  [[js::name("priceLocale")]] std::string __priceLocale;
  [[js::name("subscriptionPeriod")]] ProductSubscriptionPeriod *__subscriptionPeriod;
  [[js::name("type")]] double __type;
 public:
  std::string identifier() const { return __identifier; }
  void setIdentifier(const char *v) { __identifier = v; }
  double numberOfPeriods() const { return __numberOfPeriods; }
  void setNumberOfPeriods(double v) { __numberOfPeriods = v; }
  std::string paymentMode() const { return __paymentMode; }
  void setPaymentMode(const char *v) { __paymentMode = v; }
  double price() const { return __price; }
  void setPrice(double v) { __price = v; }
  std::string priceLocale() const { return __priceLocale; }
  void setPriceLocale(const char *v) { __priceLocale = v; }
  inline ProductSubscriptionPeriod *subscriptionPeriod() const;
  void setSubscriptionPeriod(ProductSubscriptionPeriod *v) { __subscriptionPeriod = v; }
  double type() const { return __type; }
  void setType(double v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
