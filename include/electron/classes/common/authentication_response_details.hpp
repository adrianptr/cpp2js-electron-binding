// electron::AuthenticationResponseDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AuthenticationResponseDetails : public js::Reference {
  [[js::name("url")]] std::string __url;
  [[js::name("pid")]] double __pid;
  [[js::name("isRequestForNavigation")]] bool __isRequestForNavigation;
  [[js::name("firstAuthAttempt")]] bool __firstAuthAttempt;
  [[js::name("responseHeaders")]] js::Value __responseHeaders;
 public:
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  int pid() const { return (int)__pid; }
  void setPid(int v) { __pid = v; }
  bool isRequestForNavigation() const { return __isRequestForNavigation; }
  void setIsRequestForNavigation(bool v) { __isRequestForNavigation = v; }
  bool firstAuthAttempt() const { return __firstAuthAttempt; }
  void setFirstAuthAttempt(bool v) { __firstAuthAttempt = v; }
  js::Value responseHeaders() const { return __responseHeaders; }
  void setResponseHeaders(const js::Value &v) { __responseHeaders = v; }
};

}  // namespace electron
}  // extern "JS"
