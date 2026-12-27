// electron::TouchBarConstructorOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarConstructorOptions : public js::Reference {
  [[js::name("items")]] js::Array<js::Value> __items;
  [[js::name("escapeItem")]] js::Value __escapeItem;
 public:
  js::Array<js::Value> items() const { return __items; }
  void setItems(const js::Array<js::Value> &v) { __items = v; }
  js::Value escapeItem() const { return __escapeItem; }
  void setEscapeItem(const js::Value &v) { __escapeItem = v; }
};

}  // namespace electron
}  // extern "JS"
