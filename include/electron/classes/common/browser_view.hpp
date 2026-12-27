// electron::BrowserView — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class BrowserView : public js::Reference {
  [[js::name("webContents")]] WebContents *__webContents;
 public:
  explicit BrowserView(const js::Value &options);
  BrowserView();
  Rectangle *getBounds();
  void setAutoResize(const js::Value &options);
  void setBackgroundColor(const char *color);
  void setBounds(const js::Value &bounds);
  inline WebContents *webContents() const;
  void setWebContents(WebContents *v) { __webContents = v; }
};

}  // namespace electron
}  // extern "JS"
