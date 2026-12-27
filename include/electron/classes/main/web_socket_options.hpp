// electron::WebSocketOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebSocketOptions : public js::Reference {
  [[js::name("headers")]] js::Value __headers;
  [[js::name("origin")]] std::string __origin;
  [[js::name("partition")]] std::string __partition;
  [[js::name("protocols")]] js::Value __protocols;
  [[js::name("session")]] Session *__session;
  [[js::name("useSessionCookies")]] bool __useSessionCookies;
 public:
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
  std::string origin() const { return __origin; }
  void setOrigin(const char *v) { __origin = v; }
  std::string partition() const { return __partition; }
  void setPartition(const char *v) { __partition = v; }
  js::Value protocols() const { return __protocols; }
  void setProtocols(const js::Value &v) { __protocols = v; }
  inline Session *session() const;
  void setSession(Session *v) { __session = v; }
  bool useSessionCookies() const { return __useSessionCookies; }
  void setUseSessionCookies(bool v) { __useSessionCookies = v; }
};

}  // namespace electron
}  // extern "JS"
