// electron::IpcRendererEvent — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcRendererEvent : public js::Reference {
  [[js::name("ports")]] js::Array<js::Value> __ports;
  [[js::name("sender")]] IpcRenderer *__sender;
 public:
  js::Array<js::Value> ports() const { return __ports; }
  void setPorts(const js::Array<js::Value> &v) { __ports = v; }
  inline IpcRenderer *sender() const;
  void setSender(IpcRenderer *v) { __sender = v; }
};

}  // namespace electron
}  // extern "JS"
