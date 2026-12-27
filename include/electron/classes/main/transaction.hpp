// electron::Transaction — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Transaction : public js::Reference {
  [[js::name("errorCode")]] double __errorCode;
  [[js::name("errorMessage")]] std::string __errorMessage;
  [[js::name("originalTransactionIdentifier")]] std::string __originalTransactionIdentifier;
  [[js::name("payment")]] Payment *__payment;
  [[js::name("transactionDate")]] std::string __transactionDate;
  [[js::name("transactionIdentifier")]] std::string __transactionIdentifier;
  [[js::name("transactionState")]] std::string __transactionState;
 public:
  int errorCode() const { return (int)__errorCode; }
  void setErrorCode(int v) { __errorCode = v; }
  std::string errorMessage() const { return __errorMessage; }
  void setErrorMessage(const char *v) { __errorMessage = v; }
  std::string originalTransactionIdentifier() const { return __originalTransactionIdentifier; }
  void setOriginalTransactionIdentifier(const char *v) { __originalTransactionIdentifier = v; }
  inline Payment *payment() const;
  void setPayment(Payment *v) { __payment = v; }
  std::string transactionDate() const { return __transactionDate; }
  void setTransactionDate(const char *v) { __transactionDate = v; }
  std::string transactionIdentifier() const { return __transactionIdentifier; }
  void setTransactionIdentifier(const char *v) { __transactionIdentifier = v; }
  std::string transactionState() const { return __transactionState; }
  void setTransactionState(const char *v) { __transactionState = v; }
};

}  // namespace electron
}  // extern "JS"
