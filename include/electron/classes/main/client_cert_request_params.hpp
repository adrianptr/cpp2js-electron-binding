// electron::ClientCertRequestParams — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClientCertRequestParams : public js::Reference {
  [[js::name("hostname")]] std::string __hostname;
  [[js::name("tokenName")]] std::string __tokenName;
  [[js::name("isRetry")]] bool __isRetry;
 public:
  std::string hostname() const { return __hostname; }
  void setHostname(const char *v) { __hostname = v; }
  std::string tokenName() const { return __tokenName; }
  void setTokenName(const char *v) { __tokenName = v; }
  bool isRetry() const { return __isRetry; }
  void setIsRetry(bool v) { __isRetry = v; }
};

}  // namespace electron
}  // extern "JS"
