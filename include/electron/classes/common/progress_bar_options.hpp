// electron::ProgressBarOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProgressBarOptions : public js::Reference {
  [[js::name("mode")]] std::string __mode;
 public:
  std::string mode() const { return __mode; }
  void setMode(const char *v) { __mode = v; }
};

}  // namespace electron
}  // extern "JS"
