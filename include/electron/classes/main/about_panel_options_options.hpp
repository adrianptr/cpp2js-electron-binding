// electron::AboutPanelOptionsOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AboutPanelOptionsOptions : public js::Reference {
  [[js::name("applicationName")]] std::string __applicationName;
  [[js::name("applicationVersion")]] std::string __applicationVersion;
  [[js::name("copyright")]] std::string __copyright;
  [[js::name("version")]] std::string __version;
  [[js::name("credits")]] std::string __credits;
  [[js::name("authors")]] js::Array<std::string> __authors;
  [[js::name("website")]] std::string __website;
  [[js::name("iconPath")]] std::string __iconPath;
 public:
  std::string applicationName() const { return __applicationName; }
  void setApplicationName(const char *v) { __applicationName = v; }
  std::string applicationVersion() const { return __applicationVersion; }
  void setApplicationVersion(const char *v) { __applicationVersion = v; }
  std::string copyright() const { return __copyright; }
  void setCopyright(const char *v) { __copyright = v; }
  std::string version() const { return __version; }
  void setVersion(const char *v) { __version = v; }
  std::string credits() const { return __credits; }
  void setCredits(const char *v) { __credits = v; }
  js::Array<std::string> authors() const { return __authors; }
  void setAuthors(const js::Array<std::string> &v) { __authors = v; }
  std::string website() const { return __website; }
  void setWebsite(const char *v) { __website = v; }
  std::string iconPath() const { return __iconPath; }
  void setIconPath(const char *v) { __iconPath = v; }
};

}  // namespace electron
}  // extern "JS"
