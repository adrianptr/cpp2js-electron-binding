// electron::DisplayBalloonOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DisplayBalloonOptions : public js::Reference {
  [[js::name("icon")]] js::Value __icon;
  [[js::name("iconType")]] std::string __iconType;
  [[js::name("title")]] std::string __title;
  [[js::name("content")]] std::string __content;
  [[js::name("largeIcon")]] bool __largeIcon;
  [[js::name("noSound")]] bool __noSound;
  [[js::name("respectQuietTime")]] bool __respectQuietTime;
 public:
  js::Value icon() const { return __icon; }
  void setIcon(const js::Value &v) { __icon = v; }
  std::string iconType() const { return __iconType; }
  void setIconType(const char *v) { __iconType = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string content() const { return __content; }
  void setContent(const char *v) { __content = v; }
  bool largeIcon() const { return __largeIcon; }
  void setLargeIcon(bool v) { __largeIcon = v; }
  bool noSound() const { return __noSound; }
  void setNoSound(bool v) { __noSound = v; }
  bool respectQuietTime() const { return __respectQuietTime; }
  void setRespectQuietTime(bool v) { __respectQuietTime = v; }
};

}  // namespace electron
}  // extern "JS"
