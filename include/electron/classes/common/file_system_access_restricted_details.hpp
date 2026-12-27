// electron::FileSystemAccessRestrictedDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FileSystemAccessRestrictedDetails : public js::Reference {
  [[js::name("origin")]] std::string __origin;
  [[js::name("isDirectory")]] bool __isDirectory;
  [[js::name("path")]] std::string __path;
  [[js::name("frame")]] WebFrameMain *__frame;
  [[js::name("webContents")]] WebContents *__webContents;
 public:
  std::string origin() const { return __origin; }
  void setOrigin(const char *v) { __origin = v; }
  bool isDirectory() const { return __isDirectory; }
  void setIsDirectory(bool v) { __isDirectory = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
  inline WebContents *webContents() const;
  void setWebContents(WebContents *v) { __webContents = v; }
};

}  // namespace electron
}  // extern "JS"
