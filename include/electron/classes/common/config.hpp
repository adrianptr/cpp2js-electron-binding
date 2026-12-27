// electron::Config — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Config : public js::Reference {
  [[js::name("minVersion")]] std::string __minVersion;
  [[js::name("maxVersion")]] std::string __maxVersion;
  [[js::name("disabledCipherSuites")]] js::Array<double> __disabledCipherSuites;
 public:
  std::string minVersion() const { return __minVersion; }
  void setMinVersion(const char *v) { __minVersion = v; }
  std::string maxVersion() const { return __maxVersion; }
  void setMaxVersion(const char *v) { __maxVersion = v; }
  js::Array<double> disabledCipherSuites() const { return __disabledCipherSuites; }
  void setDisabledCipherSuites(const js::Array<double> &v) { __disabledCipherSuites = v; }
};

}  // namespace electron
}  // extern "JS"
