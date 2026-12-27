// electron::WindowStatePersistence — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WindowStatePersistence : public js::Reference {
  [[js::name("bounds")]] bool __bounds;
  [[js::name("displayMode")]] bool __displayMode;
 public:
  bool bounds() const { return __bounds; }
  void setBounds(bool v) { __bounds = v; }
  bool displayMode() const { return __displayMode; }
  void setDisplayMode(bool v) { __displayMode = v; }
};

}  // namespace electron
}  // extern "JS"
