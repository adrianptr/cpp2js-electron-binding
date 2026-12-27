// electron::Privileges — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Privileges : public js::Reference {
  [[js::name("standard")]] bool __standard;
  [[js::name("secure")]] bool __secure;
  [[js::name("bypassCSP")]] bool __bypassCSP;
  [[js::name("allowServiceWorkers")]] bool __allowServiceWorkers;
  [[js::name("supportFetchAPI")]] bool __supportFetchAPI;
  [[js::name("corsEnabled")]] bool __corsEnabled;
  [[js::name("stream")]] bool __stream;
  [[js::name("codeCache")]] bool __codeCache;
  [[js::name("allowExtensions")]] bool __allowExtensions;
 public:
  bool standard() const { return __standard; }
  void setStandard(bool v) { __standard = v; }
  bool secure() const { return __secure; }
  void setSecure(bool v) { __secure = v; }
  bool bypassCSP() const { return __bypassCSP; }
  void setBypassCSP(bool v) { __bypassCSP = v; }
  bool allowServiceWorkers() const { return __allowServiceWorkers; }
  void setAllowServiceWorkers(bool v) { __allowServiceWorkers = v; }
  bool supportFetchAPI() const { return __supportFetchAPI; }
  void setSupportFetchAPI(bool v) { __supportFetchAPI = v; }
  bool corsEnabled() const { return __corsEnabled; }
  void setCorsEnabled(bool v) { __corsEnabled = v; }
  bool stream() const { return __stream; }
  void setStream(bool v) { __stream = v; }
  bool codeCache() const { return __codeCache; }
  void setCodeCache(bool v) { __codeCache = v; }
  bool allowExtensions() const { return __allowExtensions; }
  void setAllowExtensions(bool v) { __allowExtensions = v; }
};

}  // namespace electron
}  // extern "JS"
