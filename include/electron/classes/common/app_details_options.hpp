// electron::AppDetailsOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AppDetailsOptions : public js::Reference {
  [[js::name("appId")]] std::string __appId;
  [[js::name("appIconPath")]] std::string __appIconPath;
  [[js::name("appIconIndex")]] double __appIconIndex;
  [[js::name("relaunchCommand")]] std::string __relaunchCommand;
  [[js::name("relaunchDisplayName")]] std::string __relaunchDisplayName;
 public:
  std::string appId() const { return __appId; }
  void setAppId(const char *v) { __appId = v; }
  std::string appIconPath() const { return __appIconPath; }
  void setAppIconPath(const char *v) { __appIconPath = v; }
  int appIconIndex() const { return (int)__appIconIndex; }
  void setAppIconIndex(int v) { __appIconIndex = v; }
  std::string relaunchCommand() const { return __relaunchCommand; }
  void setRelaunchCommand(const char *v) { __relaunchCommand = v; }
  std::string relaunchDisplayName() const { return __relaunchDisplayName; }
  void setRelaunchDisplayName(const char *v) { __relaunchDisplayName = v; }
};

}  // namespace electron
}  // extern "JS"
