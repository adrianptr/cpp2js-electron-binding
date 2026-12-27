// electron::BrowserViewConstructorOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class BrowserViewConstructorOptions : public js::Reference {
  [[js::name("webPreferences")]] WebPreferences *__webPreferences;
 public:
  inline WebPreferences *webPreferences() const;
  void setWebPreferences(WebPreferences *v) { __webPreferences = v; }
};

}  // namespace electron
}  // extern "JS"
