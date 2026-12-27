// electron::JumpListSettings — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class JumpListSettings : public js::Reference {
  [[js::name("minItems")]] double __minItems;
  [[js::name("removedItems")]] js::Array<JumpListItem *> __removedItems;
 public:
  double minItems() const { return __minItems; }
  void setMinItems(double v) { __minItems = v; }
  inline js::Array<JumpListItem *> removedItems() const;
  void setRemovedItems(const js::Array<JumpListItem *> &v) { __removedItems = v; }
};

}  // namespace electron
}  // extern "JS"
