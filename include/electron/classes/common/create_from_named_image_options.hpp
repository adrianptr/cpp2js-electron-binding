// electron::CreateFromNamedImageOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CreateFromNamedImageOptions : public js::Reference {
  [[js::name("hslShift")]] js::Array<double> __hslShift;
  [[js::name("pointSize")]] double __pointSize;
  [[js::name("weight")]] js::Value __weight;
  [[js::name("scale")]] js::Value __scale;
 public:
  js::Array<double> hslShift() const { return __hslShift; }
  void setHslShift(const js::Array<double> &v) { __hslShift = v; }
  double pointSize() const { return __pointSize; }
  void setPointSize(double v) { __pointSize = v; }
  js::Value weight() const { return __weight; }
  void setWeight(const js::Value &v) { __weight = v; }
  js::Value scale() const { return __scale; }
  void setScale(const js::Value &v) { __scale = v; }
};

}  // namespace electron
}  // extern "JS"
