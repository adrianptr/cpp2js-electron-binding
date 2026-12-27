// electron::CookiesGetFilter — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CookiesGetFilter : public js::Reference {
  [[js::name("url")]] std::string __url;
  [[js::name("name")]] std::string __name;
  [[js::name("domain")]] std::string __domain;
  [[js::name("path")]] std::string __path;
  [[js::name("secure")]] bool __secure;
  [[js::name("session")]] bool __session;
  [[js::name("httpOnly")]] bool __httpOnly;
 public:
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string domain() const { return __domain; }
  void setDomain(const char *v) { __domain = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  bool secure() const { return __secure; }
  void setSecure(bool v) { __secure = v; }
  bool session() const { return __session; }
  void setSession(bool v) { __session = v; }
  bool httpOnly() const { return __httpOnly; }
  void setHttpOnly(bool v) { __httpOnly = v; }
};

}  // namespace electron
}  // extern "JS"
