// electron::ApplicationInfoForProtocolReturnValue — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ApplicationInfoForProtocolReturnValue : public js::Reference {
  [[js::name("icon")]] NativeImage *__icon;
  [[js::name("path")]] std::string __path;
  [[js::name("name")]] std::string __name;
 public:
  inline NativeImage *icon() const;
  void setIcon(NativeImage *v) { __icon = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // namespace electron
}  // extern "JS"
