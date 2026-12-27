// electron::Opts — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Opts : public js::Reference {
  [[js::name("stayHidden")]] bool __stayHidden;
  [[js::name("stayAwake")]] bool __stayAwake;
 public:
  bool stayHidden() const { return __stayHidden; }
  void setStayHidden(bool v) { __stayHidden = v; }
  bool stayAwake() const { return __stayAwake; }
  void setStayAwake(bool v) { __stayAwake = v; }
};

}  // namespace electron
}  // extern "JS"
