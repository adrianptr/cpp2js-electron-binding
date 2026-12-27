// electron::DefaultFontFamily — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DefaultFontFamily : public js::Reference {
  [[js::name("standard")]] std::string __standard;
  [[js::name("serif")]] std::string __serif;
  [[js::name("sansSerif")]] std::string __sansSerif;
  [[js::name("monospace")]] std::string __monospace;
  [[js::name("cursive")]] std::string __cursive;
  [[js::name("fantasy")]] std::string __fantasy;
  [[js::name("math")]] std::string __math;
 public:
  std::string standard() const { return __standard; }
  void setStandard(const char *v) { __standard = v; }
  std::string serif() const { return __serif; }
  void setSerif(const char *v) { __serif = v; }
  std::string sansSerif() const { return __sansSerif; }
  void setSansSerif(const char *v) { __sansSerif = v; }
  std::string monospace() const { return __monospace; }
  void setMonospace(const char *v) { __monospace = v; }
  std::string cursive() const { return __cursive; }
  void setCursive(const char *v) { __cursive = v; }
  std::string fantasy() const { return __fantasy; }
  void setFantasy(const char *v) { __fantasy = v; }
  std::string math() const { return __math; }
  void setMath(const char *v) { __math = v; }
};

}  // namespace electron
}  // extern "JS"
