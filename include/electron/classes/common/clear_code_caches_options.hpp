// electron::ClearCodeCachesOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClearCodeCachesOptions : public js::Reference {
  [[js::name("urls")]] js::Array<std::string> __urls;
 public:
  js::Array<std::string> urls() const { return __urls; }
  void setUrls(const js::Array<std::string> &v) { __urls = v; }
};

}  // namespace electron
}  // extern "JS"
