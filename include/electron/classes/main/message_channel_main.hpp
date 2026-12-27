// electron::MessageChannelMain — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MessageChannelMain : public js::Reference {
  [[js::name("port1")]] MessagePortMain *__port1;
  [[js::name("port2")]] MessagePortMain *__port2;
 public:
  inline MessagePortMain *port1() const;
  void setPort1(MessagePortMain *v) { __port1 = v; }
  inline MessagePortMain *port2() const;
  void setPort2(MessagePortMain *v) { __port2 = v; }
};

}  // namespace electron
}  // extern "JS"
