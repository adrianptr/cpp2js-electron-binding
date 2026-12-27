// electron::AuthInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AuthInfo : public js::Reference {
  [[js::name("isProxy")]] bool __isProxy;
  [[js::name("scheme")]] std::string __scheme;
  [[js::name("host")]] std::string __host;
  [[js::name("port")]] double __port;
  [[js::name("realm")]] std::string __realm;
 public:
  bool isProxy() const { return __isProxy; }
  void setIsProxy(bool v) { __isProxy = v; }
  std::string scheme() const { return __scheme; }
  void setScheme(const char *v) { __scheme = v; }
  std::string host() const { return __host; }
  void setHost(const char *v) { __host = v; }
  int port() const { return (int)__port; }
  void setPort(int v) { __port = v; }
  std::string realm() const { return __realm; }
  void setRealm(const char *v) { __realm = v; }
};

}  // namespace electron
}  // extern "JS"
