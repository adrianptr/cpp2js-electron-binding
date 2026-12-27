// electron::WebContentsViewConstructorOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebContentsViewConstructorOptions : public js::Reference {
  [[js::name("webPreferences")]] WebPreferences *__webPreferences;
  [[js::name("webContents")]] WebContents *__webContents;
 public:
  inline WebPreferences *webPreferences() const;
  void setWebPreferences(WebPreferences *v) { __webPreferences = v; }
  inline WebContents *webContents() const;
  void setWebContents(WebContents *v) { __webContents = v; }
};

}  // namespace electron
}  // extern "JS"
