// electron::Debugger — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Debugger : public node::events::EventEmitter {
 public:
  void attach(const char *protocolVersion);
  void attach();
  void detach();
  bool isAttached();
  js::Promise<js::Value> sendCommand(const char *method, const js::Value &commandParams, const char *sessionId);
  js::Promise<js::Value> sendCommand(const char *method, const js::Value &commandParams);
  js::Promise<js::Value> sendCommand(const char *method);
};

}  // namespace electron
}  // extern "JS"
