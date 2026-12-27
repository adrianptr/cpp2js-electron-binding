// electron::ShortcutDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ShortcutDetails : public js::Reference {
  [[js::name("appUserModelId")]] std::string __appUserModelId;
  [[js::name("args")]] std::string __args;
  [[js::name("cwd")]] std::string __cwd;
  [[js::name("description")]] std::string __description;
  [[js::name("icon")]] std::string __icon;
  [[js::name("iconIndex")]] double __iconIndex;
  [[js::name("target")]] std::string __target;
  [[js::name("toastActivatorClsid")]] std::string __toastActivatorClsid;
 public:
  std::string appUserModelId() const { return __appUserModelId; }
  void setAppUserModelId(const char *v) { __appUserModelId = v; }
  std::string args() const { return __args; }
  void setArgs(const char *v) { __args = v; }
  std::string cwd() const { return __cwd; }
  void setCwd(const char *v) { __cwd = v; }
  std::string description() const { return __description; }
  void setDescription(const char *v) { __description = v; }
  std::string icon() const { return __icon; }
  void setIcon(const char *v) { __icon = v; }
  int iconIndex() const { return (int)__iconIndex; }
  void setIconIndex(int v) { __iconIndex = v; }
  std::string target() const { return __target; }
  void setTarget(const char *v) { __target = v; }
  std::string toastActivatorClsid() const { return __toastActivatorClsid; }
  void setToastActivatorClsid(const char *v) { __toastActivatorClsid = v; }
};

}  // namespace electron
}  // extern "JS"
