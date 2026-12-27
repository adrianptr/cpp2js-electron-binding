// electron::PopupOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PopupOptions : public js::Reference {
  [[js::name("window")]] BaseWindow *__window;
  [[js::name("frame")]] WebFrameMain *__frame;
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
  [[js::name("positioningItem")]] double __positioningItem;
  [[js::name("sourceType")]] std::string __sourceType;
  [[js::name("callback")]] js::Value __callback;
 public:
  inline BaseWindow *window() const;
  void setWindow(BaseWindow *v) { __window = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
  int x() const { return (int)__x; }
  void setX(int v) { __x = v; }
  int y() const { return (int)__y; }
  void setY(int v) { __y = v; }
  double positioningItem() const { return __positioningItem; }
  void setPositioningItem(double v) { __positioningItem = v; }
  std::string sourceType() const { return __sourceType; }
  void setSourceType(const char *v) { __sourceType = v; }
  js::Value callback() const { return __callback; }
  void setCallback(const js::Value &v) { __callback = v; }
};

}  // namespace electron
}  // extern "JS"
