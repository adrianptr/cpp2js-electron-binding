// electron::LoginItemSettings — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LoginItemSettings : public js::Reference {
  [[js::name("openAtLogin")]] bool __openAtLogin;
  [[js::name("wasOpenedAtLogin")]] bool __wasOpenedAtLogin;
  [[js::name("status")]] std::string __status;
  [[js::name("executableWillLaunchAtLogin")]] bool __executableWillLaunchAtLogin;
  [[js::name("launchItems")]] js::Array<LaunchItems *> __launchItems;
 public:
  bool openAtLogin() const { return __openAtLogin; }
  void setOpenAtLogin(bool v) { __openAtLogin = v; }
  bool wasOpenedAtLogin() const { return __wasOpenedAtLogin; }
  void setWasOpenedAtLogin(bool v) { __wasOpenedAtLogin = v; }
  std::string status() const { return __status; }
  void setStatus(const char *v) { __status = v; }
  bool executableWillLaunchAtLogin() const { return __executableWillLaunchAtLogin; }
  void setExecutableWillLaunchAtLogin(bool v) { __executableWillLaunchAtLogin = v; }
  inline js::Array<LaunchItems *> launchItems() const;
  void setLaunchItems(const js::Array<LaunchItems *> &v) { __launchItems = v; }
};

}  // namespace electron
}  // extern "JS"
