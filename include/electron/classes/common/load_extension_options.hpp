// electron::LoadExtensionOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LoadExtensionOptions : public js::Reference {
  [[js::name("allowFileAccess")]] bool __allowFileAccess;
 public:
  bool allowFileAccess() const { return __allowFileAccess; }
  void setAllowFileAccess(bool v) { __allowFileAccess = v; }
};

}  // namespace electron
}  // extern "JS"
