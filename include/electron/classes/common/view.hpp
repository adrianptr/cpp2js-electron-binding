// electron::View — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class View : public node::events::EventEmitter {
  [[js::name("children")]] js::Array<View *> __children;
 public:
  View();
  void addChildView(View *view, double index);
  void addChildView(View *view);
  Rectangle *getBounds();
  bool getVisible();
  void removeChildView(View *view);
  void setBackgroundBlur(double blurRadius);
  void setBackgroundColor(const char *color);
  void setBorderRadius(double radius);
  void setBounds(const js::Value &bounds, const js::Value &options);
  void setBounds(const js::Value &bounds);
  void setVisible(bool visible);
  inline js::Array<View *> children() const;
};

}  // namespace electron
}  // extern "JS"
