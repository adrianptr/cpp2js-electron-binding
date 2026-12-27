// electron::Animate — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Animate : public js::Reference {
  [[js::name("duration")]] double __duration;
  [[js::name("easing")]] std::string __easing;
 public:
  double duration() const { return __duration; }
  void setDuration(double v) { __duration = v; }
  std::string easing() const { return __easing; }
  void setEasing(const char *v) { __easing = v; }
};

}  // namespace electron
}  // extern "JS"
