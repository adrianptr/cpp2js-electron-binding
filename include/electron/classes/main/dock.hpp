// electron::Dock — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Dock : public js::Reference {
 public:
  double bounce(const char *type);
  double bounce();
  void cancelBounce(double id);
  void downloadFinished(const char *filePath);
  std::string getBadge();
  Menu *getMenu();
  void hide();
  bool isVisible();
  void setBadge(const char *text);
  void setIcon(const js::Value &image);
  void setMenu(Menu *menu);
  js::Promise<js::Value> show();
};

}  // namespace electron
}  // extern "JS"
