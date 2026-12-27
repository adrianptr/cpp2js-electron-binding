// electron::Offscreen — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Offscreen : public js::Reference {
  [[js::name("useSharedTexture")]] bool __useSharedTexture;
  [[js::name("sharedTexturePixelFormat")]] std::string __sharedTexturePixelFormat;
  [[js::name("deviceScaleFactor")]] double __deviceScaleFactor;
 public:
  bool useSharedTexture() const { return __useSharedTexture; }
  void setUseSharedTexture(bool v) { __useSharedTexture = v; }
  std::string sharedTexturePixelFormat() const { return __sharedTexturePixelFormat; }
  void setSharedTexturePixelFormat(const char *v) { __sharedTexturePixelFormat = v; }
  double deviceScaleFactor() const { return __deviceScaleFactor; }
  void setDeviceScaleFactor(double v) { __deviceScaleFactor = v; }
};

}  // namespace electron
}  // extern "JS"
