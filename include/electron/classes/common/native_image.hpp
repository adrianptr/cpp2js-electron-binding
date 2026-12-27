// electron::NativeImage — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class [[js::name("nativeImage")]] NativeImage : public js::Reference {
  [[js::name("isMacTemplateImage")]] bool __isMacTemplateImage;
 public:
  static NativeImage *createEmpty();
  static NativeImage *createFromBitmap(const js::Value &buffer, const js::Value &options);
  static NativeImage *createFromBuffer(const js::Value &buffer, const js::Value &options);
  static NativeImage *createFromBuffer(const js::Value &buffer);
  static NativeImage *createFromDataURL(const char *dataURL);
  static NativeImage *createFromNamedImage(const char *imageName, const js::Value &options);
  static NativeImage *createFromNamedImage(const char *imageName);
  static NativeImage *createFromPath(const char *path);
  static NativeImage *createMenuSymbol(const char *imageName);
  static js::Promise<NativeImage *> createThumbnailFromPath(const char *path, const js::Value &size);
  void addRepresentation(const js::Value &options);
  NativeImage *crop(const js::Value &rect);
  double getAspectRatio(double scaleFactor);
  double getAspectRatio();
  void getBitmap(const js::Value &options);
  void getBitmap();
  js::Value getNativeHandle();
  js::Array<double> getScaleFactors();
  Size *getSize(double scaleFactor);
  Size *getSize();
  bool isEmpty();
  bool isTemplateImage();
  NativeImage *resize(const js::Value &options);
  void setTemplateImage(bool option);
  js::Value toBitmap(const js::Value &options);
  js::Value toBitmap();
  std::string toDataURL(const js::Value &options);
  std::string toDataURL();
  js::Value toJPEG(double quality);
  js::Value toPNG(const js::Value &options);
  js::Value toPNG();
  bool isMacTemplateImage() const { return __isMacTemplateImage; }
  void setIsMacTemplateImage(bool v) { __isMacTemplateImage = v; }
};

}  // namespace electron
}  // extern "JS"
