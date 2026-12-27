// electron::Tray — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Tray : public node::events::EventEmitter {
 public:
  Tray(const js::Value &image, const char *guid);
  explicit Tray(const js::Value &image);
  void closeContextMenu();
  void destroy();
  void displayBalloon(const js::Value &options);
  void focus();
  Rectangle *getBounds();
  js::Value getGUID();
  bool getIgnoreDoubleClickEvents();
  std::string getTitle();
  bool isDestroyed();
  void popUpContextMenu(Menu *menu, const js::Value &position);
  void popUpContextMenu(Menu *menu);
  void popUpContextMenu();
  void removeBalloon();
  void setContextMenu(const js::Value &menu);
  void setIgnoreDoubleClickEvents(bool ignore);
  void setImage(const js::Value &image);
  void setPressedImage(const js::Value &image);
  void setTitle(const char *title, const js::Value &options);
  void setTitle(const char *title);
  void setToolTip(const char *toolTip);
};

}  // namespace electron
}  // extern "JS"
