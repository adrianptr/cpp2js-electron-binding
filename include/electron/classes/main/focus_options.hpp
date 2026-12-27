// electron::FocusOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FocusOptions : public js::Reference {
  [[js::name("steal")]] bool __steal;
 public:
  bool steal() const { return __steal; }
  void setSteal(bool v) { __steal = v; }
};

}  // namespace electron
}  // extern "JS"
