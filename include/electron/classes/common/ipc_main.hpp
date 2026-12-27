// electron::IpcMain — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcMain : public node::events::EventEmitter {
 public:
  void removeHandler(const char *channel);
  void on(const char *channel, const js::Function<void(IpcMainEvent *, js::Value)> &listener);
  void once(const char *channel, const js::Function<void(IpcMainEvent *, js::Value)> &listener);
  void removeListener(const char *channel, const js::Function<void(IpcMainEvent *, js::Value)> &listener);
  void removeAllListeners();
  void removeAllListeners(const char *channel);
  // Answers `ipcRenderer.invoke(channel, ...)` with the value returned from `listener`.
  void handle(const char *channel, const js::Function<js::Value(IpcMainInvokeEvent *, js::Value)> &listener);
  void handleOnce(const char *channel, const js::Function<js::Value(IpcMainInvokeEvent *, js::Value)> &listener);
};

}  // namespace electron
}  // extern "JS"
