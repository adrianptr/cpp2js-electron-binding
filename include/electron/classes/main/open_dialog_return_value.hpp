// electron::OpenDialogReturnValue — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class OpenDialogReturnValue : public js::Reference {
  [[js::name("canceled")]] bool __canceled;
  [[js::name("filePaths")]] js::Array<std::string> __filePaths;
  [[js::name("bookmarks")]] js::Array<std::string> __bookmarks;
 public:
  bool canceled() const { return __canceled; }
  void setCanceled(bool v) { __canceled = v; }
  js::Array<std::string> filePaths() const { return __filePaths; }
  void setFilePaths(const js::Array<std::string> &v) { __filePaths = v; }
  js::Array<std::string> bookmarks() const { return __bookmarks; }
  void setBookmarks(const js::Array<std::string> &v) { __bookmarks = v; }
};

}  // namespace electron
}  // extern "JS"
