// electron::IpcRenderer — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcRenderer : public node::events::EventEmitter {
 public:
  template<class... A> js::Promise<js::Value> invoke(const char *channel, const A &... args);
  void postMessage(const char *channel, const js::Value &message, const js::Value &transfer);
  void postMessage(const char *channel, const js::Value &message);
  template<class... A> void send(const char *channel, const A &... args);
  template<class... A> js::Value sendSync(const char *channel, const A &... args);
  template<class... A> void sendToHost(const char *channel, const A &... args);
  void on(const char *channel, const js::Function<void(IpcRendererEvent *, js::Value)> &listener);
  void once(const char *channel, const js::Function<void(IpcRendererEvent *, js::Value)> &listener);
  void removeListener(const char *channel, const js::Function<void(IpcRendererEvent *, js::Value)> &listener);
  void removeAllListeners();
  void removeAllListeners(const char *channel);
};

}  // namespace electron
}  // extern "JS"
