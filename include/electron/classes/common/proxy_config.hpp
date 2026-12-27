// electron::ProxyConfig — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProxyConfig : public js::Reference {
  [[js::name("mode")]] std::string __mode;
  [[js::name("pacScript")]] std::string __pacScript;
  [[js::name("proxyBypassRules")]] std::string __proxyBypassRules;
  [[js::name("proxyRules")]] std::string __proxyRules;
 public:
  std::string mode() const { return __mode; }
  void setMode(const char *v) { __mode = v; }
  std::string pacScript() const { return __pacScript; }
  void setPacScript(const char *v) { __pacScript = v; }
  std::string proxyBypassRules() const { return __proxyBypassRules; }
  void setProxyBypassRules(const char *v) { __proxyBypassRules = v; }
  std::string proxyRules() const { return __proxyRules; }
  void setProxyRules(const char *v) { __proxyRules = v; }
};

}  // namespace electron
}  // extern "JS"
