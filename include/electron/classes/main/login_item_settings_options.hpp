// electron::LoginItemSettingsOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LoginItemSettingsOptions : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("serviceName")]] std::string __serviceName;
  [[js::name("path")]] std::string __path;
  [[js::name("args")]] js::Array<std::string> __args;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string serviceName() const { return __serviceName; }
  void setServiceName(const char *v) { __serviceName = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  js::Array<std::string> args() const { return __args; }
  void setArgs(const js::Array<std::string> &v) { __args = v; }
};

}  // namespace electron
}  // extern "JS"
