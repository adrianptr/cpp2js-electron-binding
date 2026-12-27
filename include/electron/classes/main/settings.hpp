// electron::Settings — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Settings : public js::Reference {
  [[js::name("openAtLogin")]] bool __openAtLogin;
  [[js::name("type")]] std::string __type;
  [[js::name("serviceName")]] std::string __serviceName;
  [[js::name("path")]] std::string __path;
  [[js::name("args")]] js::Array<std::string> __args;
  [[js::name("enabled")]] bool __enabled;
  [[js::name("name")]] std::string __name;
 public:
  bool openAtLogin() const { return __openAtLogin; }
  void setOpenAtLogin(bool v) { __openAtLogin = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string serviceName() const { return __serviceName; }
  void setServiceName(const char *v) { __serviceName = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  js::Array<std::string> args() const { return __args; }
  void setArgs(const js::Array<std::string> &v) { __args = v; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // namespace electron
}  // extern "JS"
