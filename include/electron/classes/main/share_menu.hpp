// electron::ShareMenu — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ShareMenu : public js::Reference {
 public:
  explicit ShareMenu(const js::Value &sharingItem);
  void closePopup(BrowserWindow *browserWindow);
  void closePopup();
  void popup(const js::Value &options);
  void popup();
};

}  // namespace electron
}  // extern "JS"
