// electron::AutoUpdater — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AutoUpdater : public node::events::EventEmitter {
 public:
  void checkForUpdates();
  std::string getFeedURL();
  void quitAndInstall();
  void setFeedURL(const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
