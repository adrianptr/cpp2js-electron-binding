// electron::Task — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Task : public js::Reference {
  [[js::name("arguments")]] std::string __arguments;
  [[js::name("description")]] std::string __description;
  [[js::name("iconIndex")]] double __iconIndex;
  [[js::name("iconPath")]] std::string __iconPath;
  [[js::name("program")]] std::string __program;
  [[js::name("title")]] std::string __title;
  [[js::name("workingDirectory")]] std::string __workingDirectory;
 public:
  std::string arguments() const { return __arguments; }
  void setArguments(const char *v) { __arguments = v; }
  std::string description() const { return __description; }
  void setDescription(const char *v) { __description = v; }
  int iconIndex() const { return (int)__iconIndex; }
  void setIconIndex(int v) { __iconIndex = v; }
  std::string iconPath() const { return __iconPath; }
  void setIconPath(const char *v) { __iconPath = v; }
  std::string program() const { return __program; }
  void setProgram(const char *v) { __program = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string workingDirectory() const { return __workingDirectory; }
  void setWorkingDirectory(const char *v) { __workingDirectory = v; }
};

}  // namespace electron
}  // extern "JS"
