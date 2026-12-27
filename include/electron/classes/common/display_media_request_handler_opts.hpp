// electron::DisplayMediaRequestHandlerOpts — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DisplayMediaRequestHandlerOpts : public js::Reference {
  [[js::name("useSystemPicker")]] bool __useSystemPicker;
 public:
  bool useSystemPicker() const { return __useSystemPicker; }
  void setUseSystemPicker(bool v) { __useSystemPicker = v; }
};

}  // namespace electron
}  // extern "JS"
