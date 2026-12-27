// electron::PowerMonitor — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PowerMonitor : public node::events::EventEmitter {
  [[js::name("onBatteryPower")]] bool __onBatteryPower;
 public:
  std::string getCurrentThermalState();
  std::string getSystemIdleState(double idleThreshold);
  double getSystemIdleTime();
  bool isOnBatteryPower();
  bool onBatteryPower() const { return __onBatteryPower; }
  void setOnBatteryPower(bool v) { __onBatteryPower = v; }
};

}  // namespace electron
}  // extern "JS"
