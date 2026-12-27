// electron::PurchaseProductOpts — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PurchaseProductOpts : public js::Reference {
  [[js::name("quantity")]] double __quantity;
  [[js::name("username")]] std::string __username;
 public:
  double quantity() const { return __quantity; }
  void setQuantity(double v) { __quantity = v; }
  std::string username() const { return __username; }
  void setUsername(const char *v) { __username = v; }
};

}  // namespace electron
}  // extern "JS"
