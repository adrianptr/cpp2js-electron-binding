// electron::AppShimHost — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AppShimHost : public node::events::EventEmitter {
  [[js::name("bundleId")]] std::string __bundleId;
  [[js::name("bundlePath")]] std::string __bundlePath;
  [[js::name("pid")]] double __pid;
 public:
  void bounce(const char *type);
  void bounce();
  void cancelBounce();
  bool isConnected();
  void quit();
  bool satisfiesCodeRequirement(const char *requirement);
  void setApplicationMenu(const js::Value &menu);
  void setBadge(const char *text);
  std::string bundleId() const { return __bundleId; }
  std::string bundlePath() const { return __bundlePath; }
  int pid() const { return (int)__pid; }
};

}  // namespace electron
}  // extern "JS"
