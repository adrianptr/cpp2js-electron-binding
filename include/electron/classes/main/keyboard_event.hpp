// electron::KeyboardEvent — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class KeyboardEvent : public js::Reference {
  [[js::name("altKey")]] bool __altKey;
  [[js::name("ctrlKey")]] bool __ctrlKey;
  [[js::name("metaKey")]] bool __metaKey;
  [[js::name("shiftKey")]] bool __shiftKey;
  [[js::name("triggeredByAccelerator")]] bool __triggeredByAccelerator;
 public:
  bool altKey() const { return __altKey; }
  void setAltKey(bool v) { __altKey = v; }
  bool ctrlKey() const { return __ctrlKey; }
  void setCtrlKey(bool v) { __ctrlKey = v; }
  bool metaKey() const { return __metaKey; }
  void setMetaKey(bool v) { __metaKey = v; }
  bool shiftKey() const { return __shiftKey; }
  void setShiftKey(bool v) { __shiftKey = v; }
  bool triggeredByAccelerator() const { return __triggeredByAccelerator; }
  void setTriggeredByAccelerator(bool v) { __triggeredByAccelerator = v; }
};

}  // namespace electron
}  // extern "JS"
