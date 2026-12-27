// electron::DesktopCapturerSource — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DesktopCapturerSource : public js::Reference {
  [[js::name("appIcon")]] NativeImage *__appIcon;
  [[js::name("display_id")]] std::string __displayId;
  [[js::name("id")]] std::string __id;
  [[js::name("name")]] std::string __name;
  [[js::name("thumbnail")]] NativeImage *__thumbnail;
 public:
  inline NativeImage *appIcon() const;
  void setAppIcon(NativeImage *v) { __appIcon = v; }
  std::string displayId() const { return __displayId; }
  void setDisplayId(const char *v) { __displayId = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  inline NativeImage *thumbnail() const;
  void setThumbnail(NativeImage *v) { __thumbnail = v; }
};

}  // namespace electron
}  // extern "JS"
