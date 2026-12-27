// electron::JumpListItem — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class JumpListItem : public js::Reference {
  [[js::name("args")]] std::string __args;
  [[js::name("description")]] std::string __description;
  [[js::name("iconIndex")]] double __iconIndex;
  [[js::name("iconPath")]] std::string __iconPath;
  [[js::name("path")]] std::string __path;
  [[js::name("program")]] std::string __program;
  [[js::name("title")]] std::string __title;
  [[js::name("type")]] std::string __type;
  [[js::name("workingDirectory")]] std::string __workingDirectory;
 public:
  std::string args() const { return __args; }
  void setArgs(const char *v) { __args = v; }
  std::string description() const { return __description; }
  void setDescription(const char *v) { __description = v; }
  int iconIndex() const { return (int)__iconIndex; }
  void setIconIndex(int v) { __iconIndex = v; }
  std::string iconPath() const { return __iconPath; }
  void setIconPath(const char *v) { __iconPath = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  std::string program() const { return __program; }
  void setProgram(const char *v) { __program = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string workingDirectory() const { return __workingDirectory; }
  void setWorkingDirectory(const char *v) { __workingDirectory = v; }
};

}  // namespace electron
}  // extern "JS"
