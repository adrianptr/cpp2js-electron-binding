// electron::HIDDevice — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class HIDDevice : public js::Reference {
  [[js::name("collections")]] js::Array<Collections *> __collections;
  [[js::name("deviceId")]] std::string __deviceId;
  [[js::name("guid")]] std::string __guid;
  [[js::name("name")]] std::string __name;
  [[js::name("productId")]] double __productId;
  [[js::name("serialNumber")]] std::string __serialNumber;
  [[js::name("vendorId")]] double __vendorId;
 public:
  inline js::Array<Collections *> collections() const;
  void setCollections(const js::Array<Collections *> &v) { __collections = v; }
  std::string deviceId() const { return __deviceId; }
  void setDeviceId(const char *v) { __deviceId = v; }
  std::string guid() const { return __guid; }
  void setGuid(const char *v) { __guid = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  int productId() const { return (int)__productId; }
  void setProductId(int v) { __productId = v; }
  std::string serialNumber() const { return __serialNumber; }
  void setSerialNumber(const char *v) { __serialNumber = v; }
  int vendorId() const { return (int)__vendorId; }
  void setVendorId(int v) { __vendorId = v; }
};

}  // namespace electron
}  // extern "JS"
