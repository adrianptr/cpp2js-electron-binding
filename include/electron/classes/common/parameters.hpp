// electron::Parameters — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Parameters : public js::Reference {
  [[js::name("screenPosition")]] std::string __screenPosition;
  [[js::name("screenSize")]] Size *__screenSize;
  [[js::name("viewPosition")]] Point *__viewPosition;
  [[js::name("deviceScaleFactor")]] double __deviceScaleFactor;
  [[js::name("viewSize")]] Size *__viewSize;
  [[js::name("scale")]] double __scale;
 public:
  std::string screenPosition() const { return __screenPosition; }
  void setScreenPosition(const char *v) { __screenPosition = v; }
  inline Size *screenSize() const;
  void setScreenSize(Size *v) { __screenSize = v; }
  inline Point *viewPosition() const;
  void setViewPosition(Point *v) { __viewPosition = v; }
  double deviceScaleFactor() const { return __deviceScaleFactor; }
  void setDeviceScaleFactor(double v) { __deviceScaleFactor = v; }
  inline Size *viewSize() const;
  void setViewSize(Size *v) { __viewSize = v; }
  double scale() const { return __scale; }
  void setScale(double v) { __scale = v; }
};

}  // namespace electron
}  // extern "JS"
