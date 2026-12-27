// electron::ToBitmapOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ToBitmapOptions : public js::Reference {
  [[js::name("scaleFactor")]] double __scaleFactor;
  [[js::name("colorSpace")]] ColorSpace *__colorSpace;
 public:
  double scaleFactor() const { return __scaleFactor; }
  void setScaleFactor(double v) { __scaleFactor = v; }
  inline ColorSpace *colorSpace() const;
  void setColorSpace(ColorSpace *v) { __colorSpace = v; }
};

}  // namespace electron
}  // extern "JS"
