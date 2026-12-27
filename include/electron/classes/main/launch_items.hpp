// electron::LaunchItems — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LaunchItems : public js::Reference {
  [[js::name("name")]] std::string __name;
  [[js::name("path")]] std::string __path;
  [[js::name("args")]] js::Array<std::string> __args;
  [[js::name("scope")]] std::string __scope;
  [[js::name("enabled")]] bool __enabled;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  js::Array<std::string> args() const { return __args; }
  void setArgs(const js::Array<std::string> &v) { __args = v; }
  std::string scope() const { return __scope; }
  void setScope(const char *v) { __scope = v; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
};

}  // namespace electron
}  // extern "JS"
