// electron::OpenExternalOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class OpenExternalOptions : public js::Reference {
  [[js::name("activate")]] bool __activate;
  [[js::name("workingDirectory")]] std::string __workingDirectory;
  [[js::name("logUsage")]] bool __logUsage;
 public:
  bool activate() const { return __activate; }
  void setActivate(bool v) { __activate = v; }
  std::string workingDirectory() const { return __workingDirectory; }
  void setWorkingDirectory(const char *v) { __workingDirectory = v; }
  bool logUsage() const { return __logUsage; }
  void setLogUsage(bool v) { __logUsage = v; }
};

}  // namespace electron
}  // extern "JS"
