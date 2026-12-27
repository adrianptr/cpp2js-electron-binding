// electron::MenuItem — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MenuItem : public js::Reference {
  [[js::name("accelerator")]] js::Value __accelerator;
  [[js::name("accessibilityLabel")]] std::string __accessibilityLabel;
  [[js::name("badge")]] MenuItemBadge *__badge;
  [[js::name("checked")]] bool __checked;
  [[js::name("click")]] js::Value __click;
  [[js::name("commandId")]] double __commandId;
  [[js::name("enabled")]] bool __enabled;
  [[js::name("icon")]] js::Value __icon;
  [[js::name("id")]] std::string __id;
  [[js::name("label")]] std::string __label;
  [[js::name("menu")]] Menu *__menu;
  [[js::name("registerAccelerator")]] bool __registerAccelerator;
  [[js::name("role")]] std::string __role;
  [[js::name("sharingItem")]] SharingItem *__sharingItem;
  [[js::name("sublabel")]] std::string __sublabel;
  [[js::name("submenu")]] Menu *__submenu;
  [[js::name("toolTip")]] std::string __toolTip;
  [[js::name("type")]] std::string __type;
  [[js::name("userAccelerator")]] js::Value __userAccelerator;
  [[js::name("visible")]] bool __visible;
 public:
  explicit MenuItem(const js::Value &options);
  js::Value accelerator() const { return __accelerator; }
  void setAccelerator(const js::Value &v) { __accelerator = v; }
  std::string accessibilityLabel() const { return __accessibilityLabel; }
  void setAccessibilityLabel(const char *v) { __accessibilityLabel = v; }
  inline MenuItemBadge *badge() const;
  void setBadge(MenuItemBadge *v) { __badge = v; }
  bool checked() const { return __checked; }
  void setChecked(bool v) { __checked = v; }
  js::Value click() const { return __click; }
  void setClick(const js::Value &v) { __click = v; }
  int commandId() const { return (int)__commandId; }
  void setCommandId(int v) { __commandId = v; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
  js::Value icon() const { return __icon; }
  void setIcon(const js::Value &v) { __icon = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  inline Menu *menu() const;
  void setMenu(Menu *v) { __menu = v; }
  bool registerAccelerator() const { return __registerAccelerator; }
  void setRegisterAccelerator(bool v) { __registerAccelerator = v; }
  std::string role() const { return __role; }
  void setRole(const char *v) { __role = v; }
  inline SharingItem *sharingItem() const;
  void setSharingItem(SharingItem *v) { __sharingItem = v; }
  std::string sublabel() const { return __sublabel; }
  void setSublabel(const char *v) { __sublabel = v; }
  inline Menu *submenu() const;
  void setSubmenu(Menu *v) { __submenu = v; }
  std::string toolTip() const { return __toolTip; }
  void setToolTip(const char *v) { __toolTip = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  js::Value userAccelerator() const { return __userAccelerator; }
  bool visible() const { return __visible; }
  void setVisible(bool v) { __visible = v; }
};

}  // namespace electron
}  // extern "JS"
