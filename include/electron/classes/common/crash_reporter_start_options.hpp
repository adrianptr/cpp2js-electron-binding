// electron::CrashReporterStartOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CrashReporterStartOptions : public js::Reference {
  [[js::name("submitURL")]] std::string __submitURL;
  [[js::name("productName")]] std::string __productName;
  [[js::name("companyName")]] std::string __companyName;
  [[js::name("uploadToServer")]] bool __uploadToServer;
  [[js::name("ignoreSystemCrashHandler")]] bool __ignoreSystemCrashHandler;
  [[js::name("rateLimit")]] bool __rateLimit;
  [[js::name("compress")]] bool __compress;
  [[js::name("extra")]] js::Value __extra;
  [[js::name("globalExtra")]] js::Value __globalExtra;
 public:
  std::string submitURL() const { return __submitURL; }
  void setSubmitURL(const char *v) { __submitURL = v; }
  std::string productName() const { return __productName; }
  void setProductName(const char *v) { __productName = v; }
  std::string companyName() const { return __companyName; }
  void setCompanyName(const char *v) { __companyName = v; }
  bool uploadToServer() const { return __uploadToServer; }
  void setUploadToServer(bool v) { __uploadToServer = v; }
  bool ignoreSystemCrashHandler() const { return __ignoreSystemCrashHandler; }
  void setIgnoreSystemCrashHandler(bool v) { __ignoreSystemCrashHandler = v; }
  bool rateLimit() const { return __rateLimit; }
  void setRateLimit(bool v) { __rateLimit = v; }
  bool compress() const { return __compress; }
  void setCompress(bool v) { __compress = v; }
  js::Value extra() const { return __extra; }
  void setExtra(const js::Value &v) { __extra = v; }
  js::Value globalExtra() const { return __globalExtra; }
  void setGlobalExtra(const js::Value &v) { __globalExtra = v; }
};

}  // namespace electron
}  // extern "JS"
