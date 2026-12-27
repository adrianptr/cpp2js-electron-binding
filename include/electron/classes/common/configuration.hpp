// electron::Configuration — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Configuration : public js::Reference {
  [[js::name("configurationValue")]] double __configurationValue;
  [[js::name("configurationName")]] std::string __configurationName;
  [[js::name("interfaces")]] js::Array<Interfaces *> __interfaces;
 public:
  double configurationValue() const { return __configurationValue; }
  void setConfigurationValue(double v) { __configurationValue = v; }
  std::string configurationName() const { return __configurationName; }
  void setConfigurationName(const char *v) { __configurationName = v; }
  inline js::Array<Interfaces *> interfaces() const;
  void setInterfaces(const js::Array<Interfaces *> &v) { __interfaces = v; }
};

}  // namespace electron
}  // extern "JS"
