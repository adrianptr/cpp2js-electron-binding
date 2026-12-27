// electron::WebSource — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebSource : public js::Reference {
  [[js::name("code")]] std::string __code;
  [[js::name("url")]] std::string __url;
 public:
  std::string code() const { return __code; }
  void setCode(const char *v) { __code = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
};

}  // namespace electron
}  // extern "JS"
