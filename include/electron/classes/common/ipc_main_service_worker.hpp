// electron::IpcMainServiceWorker — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcMainServiceWorker : public node::events::EventEmitter {
 public:
  void handle(const char *channel, const js::Function<js::Value(js::Value, js::Value)> &listener);
  void handle(const char *channel, const js::Function<js::Value(js::Value)> &listener);
  void handle(const char *channel, const js::Function<js::Value()> &listener);
  void handleOnce(const char *channel, const js::Function<js::Value(js::Value, js::Value)> &listener);
  void handleOnce(const char *channel, const js::Function<js::Value(js::Value)> &listener);
  void handleOnce(const char *channel, const js::Function<js::Value()> &listener);
  void removeHandler(const char *channel);
};

}  // namespace electron
}  // extern "JS"
