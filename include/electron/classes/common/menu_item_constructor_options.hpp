// electron::MenuItemConstructorOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MenuItemConstructorOptions : public js::Reference {
  [[js::name("click")]] js::Value __click;
  [[js::name("role")]] std::string __role;
  [[js::name("type")]] std::string __type;
  [[js::name("label")]] std::string __label;
  [[js::name("accessibilityLabel")]] std::string __accessibilityLabel;
  [[js::name("sublabel")]] std::string __sublabel;
  [[js::name("toolTip")]] std::string __toolTip;
  [[js::name("accelerator")]] std::string __accelerator;
  [[js::name("icon")]] js::Value __icon;
  [[js::name("enabled")]] bool __enabled;
  [[js::name("acceleratorWorksWhenHidden")]] bool __acceleratorWorksWhenHidden;
  [[js::name("visible")]] bool __visible;
  [[js::name("checked")]] bool __checked;
  [[js::name("registerAccelerator")]] bool __registerAccelerator;
  [[js::name("sharingItem")]] SharingItem *__sharingItem;
  [[js::name("submenu")]] js::Value __submenu;
  [[js::name("id")]] std::string __id;
  [[js::name("before")]] js::Array<std::string> __before;
  [[js::name("after")]] js::Array<std::string> __after;
  [[js::name("beforeGroupContaining")]] js::Array<std::string> __beforeGroupContaining;
  [[js::name("afterGroupContaining")]] js::Array<std::string> __afterGroupContaining;
  [[js::name("badge")]] MenuItemBadge *__badge;
 public:
  js::Value click() const { return __click; }
  void setClick(const js::Value &v) { __click = v; }
  std::string role() const { return __role; }
  void setRole(const char *v) { __role = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  std::string accessibilityLabel() const { return __accessibilityLabel; }
  void setAccessibilityLabel(const char *v) { __accessibilityLabel = v; }
  std::string sublabel() const { return __sublabel; }
  void setSublabel(const char *v) { __sublabel = v; }
  std::string toolTip() const { return __toolTip; }
  void setToolTip(const char *v) { __toolTip = v; }
  std::string accelerator() const { return __accelerator; }
  void setAccelerator(const char *v) { __accelerator = v; }
  js::Value icon() const { return __icon; }
  void setIcon(const js::Value &v) { __icon = v; }
  bool enabled() const { return __enabled; }
  void setEnabled(bool v) { __enabled = v; }
  bool acceleratorWorksWhenHidden() const { return __acceleratorWorksWhenHidden; }
  void setAcceleratorWorksWhenHidden(bool v) { __acceleratorWorksWhenHidden = v; }
  bool visible() const { return __visible; }
  void setVisible(bool v) { __visible = v; }
  bool checked() const { return __checked; }
  void setChecked(bool v) { __checked = v; }
  bool registerAccelerator() const { return __registerAccelerator; }
  void setRegisterAccelerator(bool v) { __registerAccelerator = v; }
  inline SharingItem *sharingItem() const;
  void setSharingItem(SharingItem *v) { __sharingItem = v; }
  js::Value submenu() const { return __submenu; }
  void setSubmenu(const js::Value &v) { __submenu = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  js::Array<std::string> before() const { return __before; }
  void setBefore(const js::Array<std::string> &v) { __before = v; }
  js::Array<std::string> after() const { return __after; }
  void setAfter(const js::Array<std::string> &v) { __after = v; }
  js::Array<std::string> beforeGroupContaining() const { return __beforeGroupContaining; }
  void setBeforeGroupContaining(const js::Array<std::string> &v) { __beforeGroupContaining = v; }
  js::Array<std::string> afterGroupContaining() const { return __afterGroupContaining; }
  void setAfterGroupContaining(const js::Array<std::string> &v) { __afterGroupContaining = v; }
  inline MenuItemBadge *badge() const;
  void setBadge(MenuItemBadge *v) { __badge = v; }
};

}  // namespace electron
}  // extern "JS"
