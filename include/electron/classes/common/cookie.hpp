// electron::Cookie — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Cookie : public js::Reference {
  [[js::name("domain")]] std::string __domain;
  [[js::name("expirationDate")]] double __expirationDate;
  [[js::name("hostOnly")]] bool __hostOnly;
  [[js::name("httpOnly")]] bool __httpOnly;
  [[js::name("name")]] std::string __name;
  [[js::name("path")]] std::string __path;
  [[js::name("sameSite")]] std::string __sameSite;
  [[js::name("secure")]] bool __secure;
  [[js::name("session")]] bool __session;
  [[js::name("value")]] std::string __value;
 public:
  std::string domain() const { return __domain; }
  void setDomain(const char *v) { __domain = v; }
  double expirationDate() const { return __expirationDate; }
  void setExpirationDate(double v) { __expirationDate = v; }
  bool hostOnly() const { return __hostOnly; }
  void setHostOnly(bool v) { __hostOnly = v; }
  bool httpOnly() const { return __httpOnly; }
  void setHttpOnly(bool v) { __httpOnly = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  std::string sameSite() const { return __sameSite; }
  void setSameSite(const char *v) { __sameSite = v; }
  bool secure() const { return __secure; }
  void setSecure(bool v) { __secure = v; }
  bool session() const { return __session; }
  void setSession(bool v) { __session = v; }
  std::string value() const { return __value; }
  void setValue(const char *v) { __value = v; }
};

}  // namespace electron
}  // extern "JS"
