// electron::InAppPurchase — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class InAppPurchase : public node::events::EventEmitter {
 public:
  bool canMakePayments();
  void finishAllTransactions();
  void finishTransactionByDate(const char *date);
  js::Promise<js::Array<Product *>> getProducts(const js::Array<std::string> &productIDs);
  std::string getReceiptURL();
  js::Promise<bool> purchaseProduct(const char *productID, const js::Value &opts);
  js::Promise<bool> purchaseProduct(const char *productID);
  void restoreCompletedTransactions();
};

}  // namespace electron
}  // extern "JS"
