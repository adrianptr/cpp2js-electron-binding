// electron::USBDevice — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class USBDevice : public js::Reference {
  [[js::name("configuration")]] Configuration *__configuration;
  [[js::name("configurations")]] js::Array<Configurations *> __configurations;
  [[js::name("deviceClass")]] double __deviceClass;
  [[js::name("deviceId")]] std::string __deviceId;
  [[js::name("deviceProtocol")]] double __deviceProtocol;
  [[js::name("deviceSubclass")]] double __deviceSubclass;
  [[js::name("deviceVersionMajor")]] double __deviceVersionMajor;
  [[js::name("deviceVersionMinor")]] double __deviceVersionMinor;
  [[js::name("deviceVersionSubminor")]] double __deviceVersionSubminor;
  [[js::name("manufacturerName")]] std::string __manufacturerName;
  [[js::name("productId")]] double __productId;
  [[js::name("productName")]] std::string __productName;
  [[js::name("serialNumber")]] std::string __serialNumber;
  [[js::name("usbVersionMajor")]] double __usbVersionMajor;
  [[js::name("usbVersionMinor")]] double __usbVersionMinor;
  [[js::name("usbVersionSubminor")]] double __usbVersionSubminor;
  [[js::name("vendorId")]] double __vendorId;
 public:
  inline Configuration *configuration() const;
  void setConfiguration(Configuration *v) { __configuration = v; }
  inline js::Array<Configurations *> configurations() const;
  void setConfigurations(const js::Array<Configurations *> &v) { __configurations = v; }
  double deviceClass() const { return __deviceClass; }
  void setDeviceClass(double v) { __deviceClass = v; }
  std::string deviceId() const { return __deviceId; }
  void setDeviceId(const char *v) { __deviceId = v; }
  double deviceProtocol() const { return __deviceProtocol; }
  void setDeviceProtocol(double v) { __deviceProtocol = v; }
  double deviceSubclass() const { return __deviceSubclass; }
  void setDeviceSubclass(double v) { __deviceSubclass = v; }
  double deviceVersionMajor() const { return __deviceVersionMajor; }
  void setDeviceVersionMajor(double v) { __deviceVersionMajor = v; }
  double deviceVersionMinor() const { return __deviceVersionMinor; }
  void setDeviceVersionMinor(double v) { __deviceVersionMinor = v; }
  double deviceVersionSubminor() const { return __deviceVersionSubminor; }
  void setDeviceVersionSubminor(double v) { __deviceVersionSubminor = v; }
  std::string manufacturerName() const { return __manufacturerName; }
  void setManufacturerName(const char *v) { __manufacturerName = v; }
  int productId() const { return (int)__productId; }
  void setProductId(int v) { __productId = v; }
  std::string productName() const { return __productName; }
  void setProductName(const char *v) { __productName = v; }
  std::string serialNumber() const { return __serialNumber; }
  void setSerialNumber(const char *v) { __serialNumber = v; }
  double usbVersionMajor() const { return __usbVersionMajor; }
  void setUsbVersionMajor(double v) { __usbVersionMajor = v; }
  double usbVersionMinor() const { return __usbVersionMinor; }
  void setUsbVersionMinor(double v) { __usbVersionMinor = v; }
  double usbVersionSubminor() const { return __usbVersionSubminor; }
  void setUsbVersionSubminor(double v) { __usbVersionSubminor = v; }
  int vendorId() const { return (int)__vendorId; }
  void setVendorId(int v) { __vendorId = v; }
};

}  // namespace electron
}  // extern "JS"
