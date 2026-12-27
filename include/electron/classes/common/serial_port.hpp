// electron::SerialPort — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SerialPort : public js::Reference {
  [[js::name("deviceInstanceId")]] std::string __deviceInstanceId;
  [[js::name("displayName")]] std::string __displayName;
  [[js::name("portId")]] std::string __portId;
  [[js::name("portName")]] std::string __portName;
  [[js::name("productId")]] std::string __productId;
  [[js::name("serialNumber")]] std::string __serialNumber;
  [[js::name("usbDriverName")]] std::string __usbDriverName;
  [[js::name("vendorId")]] std::string __vendorId;
 public:
  std::string deviceInstanceId() const { return __deviceInstanceId; }
  void setDeviceInstanceId(const char *v) { __deviceInstanceId = v; }
  std::string displayName() const { return __displayName; }
  void setDisplayName(const char *v) { __displayName = v; }
  std::string portId() const { return __portId; }
  void setPortId(const char *v) { __portId = v; }
  std::string portName() const { return __portName; }
  void setPortName(const char *v) { __portName = v; }
  std::string productId() const { return __productId; }
  void setProductId(const char *v) { __productId = v; }
  std::string serialNumber() const { return __serialNumber; }
  void setSerialNumber(const char *v) { __serialNumber = v; }
  std::string usbDriverName() const { return __usbDriverName; }
  void setUsbDriverName(const char *v) { __usbDriverName = v; }
  std::string vendorId() const { return __vendorId; }
  void setVendorId(const char *v) { __vendorId = v; }
};

}  // namespace electron
}  // extern "JS"
