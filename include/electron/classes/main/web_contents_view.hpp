// electron::WebContentsView — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebContentsView : public View {
  [[js::name("webContents")]] WebContents *__webContents;
 public:
  explicit WebContentsView(const js::Value &options);
  WebContentsView();
  inline WebContents *webContents() const;
};

}  // namespace electron
}  // extern "JS"
