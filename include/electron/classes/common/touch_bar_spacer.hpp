// electron::TouchBarSpacer — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarSpacer : public js::Reference {
  [[js::name("size")]] std::string __size;
 public:
  std::string size() const { return __size; }
  void setSize(const char *v) { __size = v; }
};

}  // namespace electron
}  // extern "JS"
