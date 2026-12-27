// electron::SharedTextureImportTextureInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedTextureImportTextureInfo : public js::Reference {
  [[js::name("codedSize")]] Size *__codedSize;
  [[js::name("colorSpace")]] ColorSpace *__colorSpace;
  [[js::name("handle")]] SharedTextureHandle *__handle;
  [[js::name("pixelFormat")]] std::string __pixelFormat;
  [[js::name("timestamp")]] double __timestamp;
  [[js::name("visibleRect")]] Rectangle *__visibleRect;
 public:
  inline Size *codedSize() const;
  void setCodedSize(Size *v) { __codedSize = v; }
  inline ColorSpace *colorSpace() const;
  void setColorSpace(ColorSpace *v) { __colorSpace = v; }
  inline SharedTextureHandle *handle() const;
  void setHandle(SharedTextureHandle *v) { __handle = v; }
  std::string pixelFormat() const { return __pixelFormat; }
  void setPixelFormat(const char *v) { __pixelFormat = v; }
  double timestamp() const { return __timestamp; }
  void setTimestamp(double v) { __timestamp = v; }
  inline Rectangle *visibleRect() const;
  void setVisibleRect(Rectangle *v) { __visibleRect = v; }
};

}  // namespace electron
}  // extern "JS"
