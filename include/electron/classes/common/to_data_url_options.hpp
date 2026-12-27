// electron::ToDataURLOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ToDataURLOptions : public js::Reference {
  [[js::name("scaleFactor")]] double __scaleFactor;
 public:
  double scaleFactor() const { return __scaleFactor; }
  void setScaleFactor(double v) { __scaleFactor = v; }
};

}  // namespace electron
}  // extern "JS"
