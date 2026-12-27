// electron::Alternate — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Alternate : public js::Reference {
  [[js::name("alternateSetting")]] double __alternateSetting;
  [[js::name("interfaceClass")]] double __interfaceClass;
  [[js::name("interfaceSubclass")]] double __interfaceSubclass;
  [[js::name("interfaceProtocol")]] double __interfaceProtocol;
  [[js::name("interfaceName")]] std::string __interfaceName;
  [[js::name("endpoints")]] js::Array<Endpoints *> __endpoints;
 public:
  double alternateSetting() const { return __alternateSetting; }
  void setAlternateSetting(double v) { __alternateSetting = v; }
  double interfaceClass() const { return __interfaceClass; }
  void setInterfaceClass(double v) { __interfaceClass = v; }
  double interfaceSubclass() const { return __interfaceSubclass; }
  void setInterfaceSubclass(double v) { __interfaceSubclass = v; }
  double interfaceProtocol() const { return __interfaceProtocol; }
  void setInterfaceProtocol(double v) { __interfaceProtocol = v; }
  std::string interfaceName() const { return __interfaceName; }
  void setInterfaceName(const char *v) { __interfaceName = v; }
  inline js::Array<Endpoints *> endpoints() const;
  void setEndpoints(const js::Array<Endpoints *> &v) { __endpoints = v; }
};

}  // namespace electron
}  // extern "JS"
