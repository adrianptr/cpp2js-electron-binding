// electron::MessageBoxSyncOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MessageBoxSyncOptions : public js::Reference {
  [[js::name("message")]] std::string __message;
  [[js::name("type")]] std::string __type;
  [[js::name("buttons")]] js::Array<std::string> __buttons;
  [[js::name("defaultId")]] double __defaultId;
  [[js::name("title")]] std::string __title;
  [[js::name("detail")]] std::string __detail;
  [[js::name("icon")]] js::Value __icon;
  [[js::name("textWidth")]] double __textWidth;
  [[js::name("cancelId")]] double __cancelId;
  [[js::name("noLink")]] bool __noLink;
  [[js::name("normalizeAccessKeys")]] bool __normalizeAccessKeys;
 public:
  std::string message() const { return __message; }
  void setMessage(const char *v) { __message = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  js::Array<std::string> buttons() const { return __buttons; }
  void setButtons(const js::Array<std::string> &v) { __buttons = v; }
  int defaultId() const { return (int)__defaultId; }
  void setDefaultId(int v) { __defaultId = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string detail() const { return __detail; }
  void setDetail(const char *v) { __detail = v; }
  js::Value icon() const { return __icon; }
  void setIcon(const js::Value &v) { __icon = v; }
  int textWidth() const { return (int)__textWidth; }
  void setTextWidth(int v) { __textWidth = v; }
  int cancelId() const { return (int)__cancelId; }
  void setCancelId(int v) { __cancelId = v; }
  bool noLink() const { return __noLink; }
  void setNoLink(bool v) { __noLink = v; }
  bool normalizeAccessKeys() const { return __normalizeAccessKeys; }
  void setNormalizeAccessKeys(bool v) { __normalizeAccessKeys = v; }
};

}  // namespace electron
}  // extern "JS"
