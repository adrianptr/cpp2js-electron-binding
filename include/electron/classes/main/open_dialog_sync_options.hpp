// electron::OpenDialogSyncOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class OpenDialogSyncOptions : public js::Reference {
  [[js::name("title")]] std::string __title;
  [[js::name("defaultPath")]] std::string __defaultPath;
  [[js::name("buttonLabel")]] std::string __buttonLabel;
  [[js::name("filters")]] js::Array<FileFilter *> __filters;
  [[js::name("properties")]] js::Array<std::string> __properties;
  [[js::name("message")]] std::string __message;
  [[js::name("securityScopedBookmarks")]] bool __securityScopedBookmarks;
 public:
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string defaultPath() const { return __defaultPath; }
  void setDefaultPath(const char *v) { __defaultPath = v; }
  std::string buttonLabel() const { return __buttonLabel; }
  void setButtonLabel(const char *v) { __buttonLabel = v; }
  inline js::Array<FileFilter *> filters() const;
  void setFilters(const js::Array<FileFilter *> &v) { __filters = v; }
  js::Array<std::string> properties() const { return __properties; }
  void setProperties(const js::Array<std::string> &v) { __properties = v; }
  std::string message() const { return __message; }
  void setMessage(const char *v) { __message = v; }
  bool securityScopedBookmarks() const { return __securityScopedBookmarks; }
  void setSecurityScopedBookmarks(bool v) { __securityScopedBookmarks = v; }
};

}  // namespace electron
}  // extern "JS"
