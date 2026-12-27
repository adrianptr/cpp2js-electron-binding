// electron::CloseOpts — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CloseOpts : public js::Reference {
  [[js::name("waitForBeforeUnload")]] bool __waitForBeforeUnload;
 public:
  bool waitForBeforeUnload() const { return __waitForBeforeUnload; }
  void setWaitForBeforeUnload(bool v) { __waitForBeforeUnload = v; }
};

}  // namespace electron
}  // extern "JS"
