// electron::InsertCSSOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class InsertCSSOptions : public js::Reference {
  [[js::name("cssOrigin")]] std::string __cssOrigin;
 public:
  std::string cssOrigin() const { return __cssOrigin; }
  void setCssOrigin(const char *v) { __cssOrigin = v; }
};

}  // namespace electron
}  // extern "JS"
