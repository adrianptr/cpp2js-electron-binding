// electron::WebRequestFilter — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebRequestFilter : public js::Reference {
  [[js::name("excludeUrls")]] js::Array<std::string> __excludeUrls;
  [[js::name("types")]] js::Array<std::string> __types;
  [[js::name("urls")]] js::Array<std::string> __urls;
 public:
  js::Array<std::string> excludeUrls() const { return __excludeUrls; }
  void setExcludeUrls(const js::Array<std::string> &v) { __excludeUrls = v; }
  js::Array<std::string> types() const { return __types; }
  void setTypes(const js::Array<std::string> &v) { __types = v; }
  js::Array<std::string> urls() const { return __urls; }
  void setUrls(const js::Array<std::string> &v) { __urls = v; }
};

}  // namespace electron
}  // extern "JS"
