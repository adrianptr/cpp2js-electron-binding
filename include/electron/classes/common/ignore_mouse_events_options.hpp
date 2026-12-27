// electron::IgnoreMouseEventsOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IgnoreMouseEventsOptions : public js::Reference {
  [[js::name("forward")]] bool __forward;
 public:
  bool forward() const { return __forward; }
  void setForward(bool v) { __forward = v; }
};

}  // namespace electron
}  // extern "JS"
