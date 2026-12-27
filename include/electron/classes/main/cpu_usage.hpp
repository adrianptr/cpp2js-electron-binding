// electron::CPUUsage — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CPUUsage : public js::Reference {
  [[js::name("cumulativeCPUUsage")]] double __cumulativeCPUUsage;
  [[js::name("idleWakeupsPerSecond")]] double __idleWakeupsPerSecond;
  [[js::name("percentCPUUsage")]] double __percentCPUUsage;
 public:
  double cumulativeCPUUsage() const { return __cumulativeCPUUsage; }
  void setCumulativeCPUUsage(double v) { __cumulativeCPUUsage = v; }
  double idleWakeupsPerSecond() const { return __idleWakeupsPerSecond; }
  void setIdleWakeupsPerSecond(double v) { __idleWakeupsPerSecond = v; }
  double percentCPUUsage() const { return __percentCPUUsage; }
  void setPercentCPUUsage(double v) { __percentCPUUsage = v; }
};

}  // namespace electron
}  // extern "JS"
