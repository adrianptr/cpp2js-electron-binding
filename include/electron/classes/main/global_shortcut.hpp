// electron::GlobalShortcut — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class GlobalShortcut : public js::Reference {
 public:
  bool isRegistered(const char *accelerator);
  bool isSuspended();
  [[js::name("register")]] bool register_(const char *accelerator, const js::Function<void()> &callback);
  void registerAll(const js::Array<std::string> &accelerators, const js::Function<void()> &callback);
  void setSuspended(bool suspended);
  void unregister(const char *accelerator);
  void unregisterAll();
};

}  // namespace electron
}  // extern "JS"
