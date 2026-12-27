// electron::NativeHeapProfilerOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NativeHeapProfilerOptions : public js::Reference {
  [[js::name("dumpInterval")]] double __dumpInterval;
  [[js::name("samplingInterval")]] double __samplingInterval;
 public:
  double dumpInterval() const { return __dumpInterval; }
  void setDumpInterval(double v) { __dumpInterval = v; }
  double samplingInterval() const { return __samplingInterval; }
  void setSamplingInterval(double v) { __samplingInterval = v; }
};

}  // namespace electron
}  // extern "JS"
