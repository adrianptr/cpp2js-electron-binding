// electron::ProtocolSource — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProtocolSource : public js::Reference {
  [[js::name("routes")]] js::Array<ProtocolRoute *> __routes;
 public:
  inline js::Array<ProtocolRoute *> routes() const;
  void setRoutes(const js::Array<ProtocolRoute *> &v) { __routes = v; }
};

}  // namespace electron
}  // extern "JS"
