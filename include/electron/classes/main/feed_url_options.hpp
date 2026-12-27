// electron::FeedURLOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FeedURLOptions : public js::Reference {
  [[js::name("url")]] std::string __url;
  [[js::name("headers")]] js::Value __headers;
  [[js::name("serverType")]] std::string __serverType;
  [[js::name("allowAnyVersion")]] bool __allowAnyVersion;
 public:
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
  std::string serverType() const { return __serverType; }
  void setServerType(const char *v) { __serverType = v; }
  bool allowAnyVersion() const { return __allowAnyVersion; }
  void setAllowAnyVersion(bool v) { __allowAnyVersion = v; }
};

}  // namespace electron
}  // extern "JS"
