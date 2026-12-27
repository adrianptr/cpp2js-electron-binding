// electron::AddRepresentationOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AddRepresentationOptions : public js::Reference {
  [[js::name("scaleFactor")]] double __scaleFactor;
  [[js::name("width")]] double __width;
  [[js::name("height")]] double __height;
  [[js::name("buffer")]] js::Value __buffer;
  [[js::name("dataURL")]] std::string __dataURL;
 public:
  double scaleFactor() const { return __scaleFactor; }
  void setScaleFactor(double v) { __scaleFactor = v; }
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  js::Value buffer() const { return __buffer; }
  void setBuffer(const js::Value &v) { __buffer = v; }
  std::string dataURL() const { return __dataURL; }
  void setDataURL(const char *v) { __dataURL = v; }
};

}  // namespace electron
}  // extern "JS"
