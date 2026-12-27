// electron::VibrancyOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class VibrancyOptions : public js::Reference {
  [[js::name("animationDuration")]] double __animationDuration;
 public:
  double animationDuration() const { return __animationDuration; }
  void setAnimationDuration(double v) { __animationDuration = v; }
};

}  // namespace electron
}  // extern "JS"
