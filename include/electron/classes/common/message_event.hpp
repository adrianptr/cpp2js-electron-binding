// electron::MessageEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MessageEvent : public js::Reference {
  [[js::name("data")]] js::Value __data;
  [[js::name("ports")]] js::Array<MessagePortMain *> __ports;
 public:
  js::Value data() const { return __data; }
  void setData(const js::Value &v) { __data = v; }
  inline js::Array<MessagePortMain *> ports() const;
  void setPorts(const js::Array<MessagePortMain *> &v) { __ports = v; }
};

}  // namespace electron
}  // extern "JS"
