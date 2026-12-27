// electron::BluetoothDevice — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class BluetoothDevice : public js::Reference {
  [[js::name("deviceId")]] std::string __deviceId;
  [[js::name("deviceName")]] std::string __deviceName;
 public:
  std::string deviceId() const { return __deviceId; }
  void setDeviceId(const char *v) { __deviceId = v; }
  std::string deviceName() const { return __deviceName; }
  void setDeviceName(const char *v) { __deviceName = v; }
};

}  // namespace electron
}  // extern "JS"
