// electron::VisibleOnAllWorkspacesOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class VisibleOnAllWorkspacesOptions : public js::Reference {
  [[js::name("visibleOnFullScreen")]] bool __visibleOnFullScreen;
  [[js::name("skipTransformProcessType")]] bool __skipTransformProcessType;
 public:
  bool visibleOnFullScreen() const { return __visibleOnFullScreen; }
  void setVisibleOnFullScreen(bool v) { __visibleOnFullScreen = v; }
  bool skipTransformProcessType() const { return __skipTransformProcessType; }
  void setSkipTransformProcessType(bool v) { __skipTransformProcessType = v; }
};

}  // namespace electron
}  // extern "JS"
