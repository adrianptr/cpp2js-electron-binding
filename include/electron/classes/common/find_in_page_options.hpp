// electron::FindInPageOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FindInPageOptions : public js::Reference {
  [[js::name("forward")]] bool __forward;
  [[js::name("findNext")]] bool __findNext;
  [[js::name("matchCase")]] bool __matchCase;
 public:
  bool forward() const { return __forward; }
  void setForward(bool v) { __forward = v; }
  bool findNext() const { return __findNext; }
  void setFindNext(bool v) { __findNext = v; }
  bool matchCase() const { return __matchCase; }
  void setMatchCase(bool v) { __matchCase = v; }
};

}  // namespace electron
}  // extern "JS"
