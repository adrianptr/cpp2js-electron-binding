// electron::Margins — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Margins : public js::Reference {
  [[js::name("marginType")]] std::string __marginType;
  [[js::name("top")]] double __top;
  [[js::name("bottom")]] double __bottom;
  [[js::name("left")]] double __left;
  [[js::name("right")]] double __right;
 public:
  std::string marginType() const { return __marginType; }
  void setMarginType(const char *v) { __marginType = v; }
  double top() const { return __top; }
  void setTop(double v) { __top = v; }
  double bottom() const { return __bottom; }
  void setBottom(double v) { __bottom = v; }
  double left() const { return __left; }
  void setLeft(double v) { __left = v; }
  double right() const { return __right; }
  void setRight(double v) { __right = v; }
};

}  // namespace electron
}  // extern "JS"
