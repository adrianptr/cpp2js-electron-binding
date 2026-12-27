// electron::ProductSubscriptionPeriod — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProductSubscriptionPeriod : public js::Reference {
  [[js::name("numberOfUnits")]] double __numberOfUnits;
  [[js::name("unit")]] std::string __unit;
 public:
  double numberOfUnits() const { return __numberOfUnits; }
  void setNumberOfUnits(double v) { __numberOfUnits = v; }
  std::string unit() const { return __unit; }
  void setUnit(const char *v) { __unit = v; }
};

}  // namespace electron
}  // extern "JS"
