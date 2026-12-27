// electron::MemoryInfo — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MemoryInfo : public js::Reference {
  [[js::name("peakWorkingSetSize")]] double __peakWorkingSetSize;
  [[js::name("privateBytes")]] double __privateBytes;
  [[js::name("workingSetSize")]] double __workingSetSize;
 public:
  double peakWorkingSetSize() const { return __peakWorkingSetSize; }
  void setPeakWorkingSetSize(double v) { __peakWorkingSetSize = v; }
  double privateBytes() const { return __privateBytes; }
  void setPrivateBytes(double v) { __privateBytes = v; }
  double workingSetSize() const { return __workingSetSize; }
  void setWorkingSetSize(double v) { __workingSetSize = v; }
};

}  // namespace electron
}  // extern "JS"
