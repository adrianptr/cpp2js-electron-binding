// electron::RelaunchOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class RelaunchOptions : public js::Reference {
  [[js::name("args")]] js::Array<std::string> __args;
  [[js::name("execPath")]] std::string __execPath;
 public:
  js::Array<std::string> args() const { return __args; }
  void setArgs(const js::Array<std::string> &v) { __args = v; }
  std::string execPath() const { return __execPath; }
  void setExecPath(const char *v) { __execPath = v; }
};

}  // namespace electron
}  // extern "JS"
