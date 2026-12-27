// electron::Referrer — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Referrer : public js::Reference {
  [[js::name("policy")]] std::string __policy;
  [[js::name("url")]] std::string __url;
 public:
  std::string policy() const { return __policy; }
  void setPolicy(const char *v) { __policy = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
};

}  // namespace electron
}  // extern "JS"
