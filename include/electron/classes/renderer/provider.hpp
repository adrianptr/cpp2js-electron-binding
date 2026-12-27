// electron::Provider — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Provider : public js::Reference {
  [[js::name("spellCheck")]] js::Value __spellCheck;
 public:
  js::Value spellCheck() const { return __spellCheck; }
  void setSpellCheck(const js::Value &v) { __spellCheck = v; }
};

}  // namespace electron
}  // extern "JS"
