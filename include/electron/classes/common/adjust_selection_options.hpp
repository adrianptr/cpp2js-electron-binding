// electron::AdjustSelectionOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class AdjustSelectionOptions : public js::Reference {
  [[js::name("start")]] double __start;
  [[js::name("end")]] double __end;
 public:
  double start() const { return __start; }
  void setStart(double v) { __start = v; }
  double end() const { return __end; }
  void setEnd(double v) { __end = v; }
};

}  // namespace electron
}  // extern "JS"
