// electron::Menu — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Menu : public node::events::EventEmitter {
  [[js::name("items")]] js::Array<MenuItem *> __items;
 public:
  Menu();
  static Menu *buildFromTemplate(const js::Array<js::Value> &template_);
  static Menu *getApplicationMenu();
  static void sendActionToFirstResponder(const char *action);
  static void setApplicationMenu(const js::Value &menu);
  static void setHighlightColors(const js::Value &options);
  void append(MenuItem *menuItem);
  void closePopup(BaseWindow *window);
  void closePopup();
  MenuItem *getMenuItemById(const char *id);
  void insert(double pos, MenuItem *menuItem);
  void popup(const js::Value &options);
  void popup();
  inline js::Array<MenuItem *> items() const;
  void setItems(const js::Array<MenuItem *> &v) { __items = v; }
};

}  // namespace electron
}  // extern "JS"
