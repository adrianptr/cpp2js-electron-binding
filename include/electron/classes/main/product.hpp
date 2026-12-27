// electron::Product — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Product : public js::Reference {
  [[js::name("currencyCode")]] std::string __currencyCode;
  [[js::name("discounts")]] js::Array<ProductDiscount *> __discounts;
  [[js::name("downloadContentLengths")]] js::Array<double> __downloadContentLengths;
  [[js::name("downloadContentVersion")]] std::string __downloadContentVersion;
  [[js::name("formattedPrice")]] std::string __formattedPrice;
  [[js::name("introductoryPrice")]] ProductDiscount *__introductoryPrice;
  [[js::name("isDownloadable")]] bool __isDownloadable;
  [[js::name("localizedDescription")]] std::string __localizedDescription;
  [[js::name("localizedTitle")]] std::string __localizedTitle;
  [[js::name("price")]] double __price;
  [[js::name("productIdentifier")]] std::string __productIdentifier;
  [[js::name("subscriptionGroupIdentifier")]] std::string __subscriptionGroupIdentifier;
  [[js::name("subscriptionPeriod")]] ProductSubscriptionPeriod *__subscriptionPeriod;
 public:
  std::string currencyCode() const { return __currencyCode; }
  void setCurrencyCode(const char *v) { __currencyCode = v; }
  inline js::Array<ProductDiscount *> discounts() const;
  void setDiscounts(const js::Array<ProductDiscount *> &v) { __discounts = v; }
  js::Array<double> downloadContentLengths() const { return __downloadContentLengths; }
  void setDownloadContentLengths(const js::Array<double> &v) { __downloadContentLengths = v; }
  std::string downloadContentVersion() const { return __downloadContentVersion; }
  void setDownloadContentVersion(const char *v) { __downloadContentVersion = v; }
  std::string formattedPrice() const { return __formattedPrice; }
  void setFormattedPrice(const char *v) { __formattedPrice = v; }
  inline ProductDiscount *introductoryPrice() const;
  void setIntroductoryPrice(ProductDiscount *v) { __introductoryPrice = v; }
  bool isDownloadable() const { return __isDownloadable; }
  void setIsDownloadable(bool v) { __isDownloadable = v; }
  std::string localizedDescription() const { return __localizedDescription; }
  void setLocalizedDescription(const char *v) { __localizedDescription = v; }
  std::string localizedTitle() const { return __localizedTitle; }
  void setLocalizedTitle(const char *v) { __localizedTitle = v; }
  double price() const { return __price; }
  void setPrice(double v) { __price = v; }
  std::string productIdentifier() const { return __productIdentifier; }
  void setProductIdentifier(const char *v) { __productIdentifier = v; }
  std::string subscriptionGroupIdentifier() const { return __subscriptionGroupIdentifier; }
  void setSubscriptionGroupIdentifier(const char *v) { __subscriptionGroupIdentifier = v; }
  inline ProductSubscriptionPeriod *subscriptionPeriod() const;
  void setSubscriptionPeriod(ProductSubscriptionPeriod *v) { __subscriptionPeriod = v; }
};

}  // namespace electron
}  // extern "JS"
