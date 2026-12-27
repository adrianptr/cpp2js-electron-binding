// electron::Display — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Display : public js::Reference {
  [[js::name("accelerometerSupport")]] std::string __accelerometerSupport;
  [[js::name("bounds")]] Rectangle *__bounds;
  [[js::name("colorDepth")]] double __colorDepth;
  [[js::name("colorSpace")]] std::string __colorSpace;
  [[js::name("depthPerComponent")]] double __depthPerComponent;
  [[js::name("detected")]] bool __detected;
  [[js::name("displayFrequency")]] double __displayFrequency;
  [[js::name("id")]] double __id;
  [[js::name("internal")]] bool __internal;
  [[js::name("label")]] std::string __label;
  [[js::name("maximumCursorSize")]] Size *__maximumCursorSize;
  [[js::name("monochrome")]] bool __monochrome;
  [[js::name("nativeOrigin")]] Point *__nativeOrigin;
  [[js::name("rotation")]] double __rotation;
  [[js::name("scaleFactor")]] double __scaleFactor;
  [[js::name("size")]] Size *__size;
  [[js::name("touchSupport")]] std::string __touchSupport;
  [[js::name("workArea")]] Rectangle *__workArea;
  [[js::name("workAreaSize")]] Size *__workAreaSize;
 public:
  std::string accelerometerSupport() const { return __accelerometerSupport; }
  void setAccelerometerSupport(const char *v) { __accelerometerSupport = v; }
  inline Rectangle *bounds() const;
  void setBounds(Rectangle *v) { __bounds = v; }
  double colorDepth() const { return __colorDepth; }
  void setColorDepth(double v) { __colorDepth = v; }
  std::string colorSpace() const { return __colorSpace; }
  void setColorSpace(const char *v) { __colorSpace = v; }
  double depthPerComponent() const { return __depthPerComponent; }
  void setDepthPerComponent(double v) { __depthPerComponent = v; }
  bool detected() const { return __detected; }
  void setDetected(bool v) { __detected = v; }
  double displayFrequency() const { return __displayFrequency; }
  void setDisplayFrequency(double v) { __displayFrequency = v; }
  int id() const { return (int)__id; }
  void setId(int v) { __id = v; }
  bool internal() const { return __internal; }
  void setInternal(bool v) { __internal = v; }
  std::string label() const { return __label; }
  void setLabel(const char *v) { __label = v; }
  inline Size *maximumCursorSize() const;
  void setMaximumCursorSize(Size *v) { __maximumCursorSize = v; }
  bool monochrome() const { return __monochrome; }
  void setMonochrome(bool v) { __monochrome = v; }
  inline Point *nativeOrigin() const;
  void setNativeOrigin(Point *v) { __nativeOrigin = v; }
  double rotation() const { return __rotation; }
  void setRotation(double v) { __rotation = v; }
  double scaleFactor() const { return __scaleFactor; }
  void setScaleFactor(double v) { __scaleFactor = v; }
  inline Size *size() const;
  void setSize(Size *v) { __size = v; }
  std::string touchSupport() const { return __touchSupport; }
  void setTouchSupport(const char *v) { __touchSupport = v; }
  inline Rectangle *workArea() const;
  void setWorkArea(Rectangle *v) { __workArea = v; }
  inline Size *workAreaSize() const;
  void setWorkAreaSize(Size *v) { __workAreaSize = v; }
};

}  // namespace electron
}  // extern "JS"
