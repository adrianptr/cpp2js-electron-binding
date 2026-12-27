// electron::WebRTCUDPPortRange — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebRTCUDPPortRange : public js::Reference {
  [[js::name("min")]] double __min;
  [[js::name("max")]] double __max;
 public:
  double min() const { return __min; }
  void setMin(double v) { __min = v; }
  double max() const { return __max; }
  void setMax(double v) { __max = v; }
};

}  // namespace electron
}  // extern "JS"
