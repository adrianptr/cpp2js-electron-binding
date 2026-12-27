// electron::ClientRequestConstructorOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClientRequestConstructorOptions : public js::Reference {
  [[js::name("method")]] std::string __method;
  [[js::name("url")]] std::string __url;
  [[js::name("headers")]] js::Value __headers;
  [[js::name("session")]] Session *__session;
  [[js::name("partition")]] std::string __partition;
  [[js::name("bypassCustomProtocolHandlers")]] bool __bypassCustomProtocolHandlers;
  [[js::name("credentials")]] std::string __credentials;
  [[js::name("useSessionCookies")]] bool __useSessionCookies;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("host")]] std::string __host;
  [[js::name("hostname")]] std::string __hostname;
  [[js::name("port")]] double __port;
  [[js::name("path")]] std::string __path;
  [[js::name("redirect")]] std::string __redirect;
  [[js::name("origin")]] std::string __origin;
  [[js::name("referrerPolicy")]] std::string __referrerPolicy;
  [[js::name("cache")]] std::string __cache;
  [[js::name("priority")]] std::string __priority;
  [[js::name("priorityIncremental")]] bool __priorityIncremental;
 public:
  std::string method() const { return __method; }
  void setMethod(const char *v) { __method = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
  inline Session *session() const;
  void setSession(Session *v) { __session = v; }
  std::string partition() const { return __partition; }
  void setPartition(const char *v) { __partition = v; }
  bool bypassCustomProtocolHandlers() const { return __bypassCustomProtocolHandlers; }
  void setBypassCustomProtocolHandlers(bool v) { __bypassCustomProtocolHandlers = v; }
  std::string credentials() const { return __credentials; }
  void setCredentials(const char *v) { __credentials = v; }
  bool useSessionCookies() const { return __useSessionCookies; }
  void setUseSessionCookies(bool v) { __useSessionCookies = v; }
  std::string protocol() const { return __protocol; }
  void setProtocol(const char *v) { __protocol = v; }
  std::string host() const { return __host; }
  void setHost(const char *v) { __host = v; }
  std::string hostname() const { return __hostname; }
  void setHostname(const char *v) { __hostname = v; }
  int port() const { return (int)__port; }
  void setPort(int v) { __port = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  std::string redirect() const { return __redirect; }
  void setRedirect(const char *v) { __redirect = v; }
  std::string origin() const { return __origin; }
  void setOrigin(const char *v) { __origin = v; }
  std::string referrerPolicy() const { return __referrerPolicy; }
  void setReferrerPolicy(const char *v) { __referrerPolicy = v; }
  std::string cache() const { return __cache; }
  void setCache(const char *v) { __cache = v; }
  std::string priority() const { return __priority; }
  void setPriority(const char *v) { __priority = v; }
  bool priorityIncremental() const { return __priorityIncremental; }
  void setPriorityIncremental(bool v) { __priorityIncremental = v; }
};

}  // namespace electron
}  // extern "JS"
