// electron::UsbDeviceRevokedDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class UsbDeviceRevokedDetails : public js::Reference {
  [[js::name("device")]] USBDevice *__device;
  [[js::name("origin")]] std::string __origin;
 public:
  inline USBDevice *device() const;
  void setDevice(USBDevice *v) { __device = v; }
  std::string origin() const { return __origin; }
  void setOrigin(const char *v) { __origin = v; }
};

}  // namespace electron
}  // extern "JS"
