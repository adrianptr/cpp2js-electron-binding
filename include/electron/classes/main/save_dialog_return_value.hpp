// electron::SaveDialogReturnValue — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SaveDialogReturnValue : public js::Reference {
  [[js::name("canceled")]] bool __canceled;
  [[js::name("filePath")]] std::string __filePath;
  [[js::name("bookmark")]] std::string __bookmark;
 public:
  bool canceled() const { return __canceled; }
  void setCanceled(bool v) { __canceled = v; }
  std::string filePath() const { return __filePath; }
  void setFilePath(const char *v) { __filePath = v; }
  std::string bookmark() const { return __bookmark; }
  void setBookmark(const char *v) { __bookmark = v; }
};

}  // namespace electron
}  // extern "JS"
