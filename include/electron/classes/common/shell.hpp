// electron::Shell — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Shell : public js::Reference {
 public:
  void beep();
  js::Promise<js::Value> openExternal(const char *url, const js::Value &options);
  js::Promise<js::Value> openExternal(const char *url);
  js::Promise<std::string> openPath(const char *path);
  ShortcutDetails *readShortcutLink(const char *shortcutPath);
  void showItemInFolder(const char *fullPath);
  js::Promise<js::Value> trashItem(const char *path);
  bool writeShortcutLink(const char *shortcutPath, const char *operation, const js::Value &options);
  bool writeShortcutLink(const char *shortcutPath, const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
