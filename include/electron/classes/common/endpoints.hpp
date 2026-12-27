// electron::Endpoints — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Endpoints : public js::Reference {
  [[js::name("endpointNumber")]] double __endpointNumber;
  [[js::name("direction")]] std::string __direction;
  [[js::name("type")]] std::string __type;
  [[js::name("packetSize")]] double __packetSize;
 public:
  double endpointNumber() const { return __endpointNumber; }
  void setEndpointNumber(double v) { __endpointNumber = v; }
  std::string direction() const { return __direction; }
  void setDirection(const char *v) { __direction = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  double packetSize() const { return __packetSize; }
  void setPacketSize(double v) { __packetSize = v; }
};

}  // namespace electron
}  // extern "JS"
