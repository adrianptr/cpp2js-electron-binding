// electron::AnimationSettings — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AnimationSettings : public js::Reference {
  [[js::name("shouldRenderRichAnimation")]] bool __shouldRenderRichAnimation;
  [[js::name("scrollAnimationsEnabledBySystem")]] bool __scrollAnimationsEnabledBySystem;
  [[js::name("prefersReducedMotion")]] bool __prefersReducedMotion;
 public:
  bool shouldRenderRichAnimation() const { return __shouldRenderRichAnimation; }
  void setShouldRenderRichAnimation(bool v) { __shouldRenderRichAnimation = v; }
  bool scrollAnimationsEnabledBySystem() const { return __scrollAnimationsEnabledBySystem; }
  void setScrollAnimationsEnabledBySystem(bool v) { __scrollAnimationsEnabledBySystem = v; }
  bool prefersReducedMotion() const { return __prefersReducedMotion; }
  void setPrefersReducedMotion(bool v) { __prefersReducedMotion = v; }
};

}  // namespace electron
}  // extern "JS"
