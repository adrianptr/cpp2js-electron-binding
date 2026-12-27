// electron::MessagePortMain — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MessagePortMain : public node::events::EventEmitter {
 public:
  void close();
  void postMessage(const js::Value &message, const js::Array<MessagePortMain *> &transfer);
  void postMessage(const js::Value &message);
  void start();
};

}  // namespace electron
}  // extern "JS"
