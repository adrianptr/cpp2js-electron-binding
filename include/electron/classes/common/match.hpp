// electron::Match — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Match : public js::Reference {
  [[js::name("host")]] std::string __host;
  [[js::name("path")]] std::string __path;
 public:
  std::string host() const { return __host; }
  void setHost(const char *v) { __host = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
};

}  // namespace electron
}  // extern "JS"
