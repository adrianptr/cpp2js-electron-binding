// electron::ConfigureWebAuthnOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ConfigureWebAuthnOptions : public js::Reference {
  [[js::name("touchID")]] TouchId *__touchID;
  [[js::name("platformPasskeys")]] bool __platformPasskeys;
 public:
  inline TouchId *touchID() const;
  void setTouchID(TouchId *v) { __touchID = v; }
  bool platformPasskeys() const { return __platformPasskeys; }
  void setPlatformPasskeys(bool v) { __platformPasskeys = v; }
};

}  // namespace electron
}  // extern "JS"
