// electron::DownloadURLOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DownloadURLOptions : public js::Reference {
  [[js::name("headers")]] js::Value __headers;
 public:
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
};

}  // namespace electron
}  // extern "JS"
