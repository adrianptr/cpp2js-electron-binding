// electron::Planes — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Planes : public js::Reference {
  [[js::name("stride")]] double __stride;
  [[js::name("offset")]] double __offset;
  [[js::name("size")]] double __size;
  [[js::name("fd")]] double __fd;
 public:
  double stride() const { return __stride; }
  void setStride(double v) { __stride = v; }
  double offset() const { return __offset; }
  void setOffset(double v) { __offset = v; }
  double size() const { return __size; }
  void setSize(double v) { __size = v; }
  double fd() const { return __fd; }
  void setFd(double v) { __fd = v; }
};

}  // namespace electron
}  // extern "JS"
