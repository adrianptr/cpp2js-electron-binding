// electron::SharedTextureHandle — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedTextureHandle : public js::Reference {
  [[js::name("ioSurface")]] js::Value __ioSurface;
  [[js::name("nativePixmap")]] NativePixmap *__nativePixmap;
  [[js::name("ntHandle")]] js::Value __ntHandle;
 public:
  js::Value ioSurface() const { return __ioSurface; }
  void setIoSurface(const js::Value &v) { __ioSurface = v; }
  inline NativePixmap *nativePixmap() const;
  void setNativePixmap(NativePixmap *v) { __nativePixmap = v; }
  js::Value ntHandle() const { return __ntHandle; }
  void setNtHandle(const js::Value &v) { __ntHandle = v; }
};

}  // namespace electron
}  // extern "JS"
