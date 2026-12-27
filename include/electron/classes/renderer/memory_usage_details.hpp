// electron::MemoryUsageDetails — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MemoryUsageDetails : public js::Reference {
  [[js::name("count")]] double __count;
  [[js::name("liveSize")]] double __liveSize;
  [[js::name("size")]] double __size;
 public:
  int count() const { return (int)__count; }
  void setCount(int v) { __count = v; }
  double liveSize() const { return __liveSize; }
  void setLiveSize(double v) { __liveSize = v; }
  double size() const { return __size; }
  void setSize(double v) { __size = v; }
};

}  // namespace electron
}  // extern "JS"
