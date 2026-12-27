// electron::TraceBufferUsageReturnValue — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TraceBufferUsageReturnValue : public js::Reference {
  [[js::name("value")]] double __value;
  [[js::name("percentage")]] double __percentage;
 public:
  double value() const { return __value; }
  void setValue(double v) { __value = v; }
  double percentage() const { return __percentage; }
  void setPercentage(double v) { __percentage = v; }
};

}  // namespace electron
}  // extern "JS"
