// electron::BoundsOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class BoundsOptions : public js::Reference {
  [[js::name("animate")]] js::Value __animate;
 public:
  js::Value animate() const { return __animate; }
  void setAnimate(const js::Value &v) { __animate = v; }
};

}  // namespace electron
}  // extern "JS"
