// electron::Net — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Net : public js::Reference {
  [[js::name("online")]] bool __online;
  [[js::name("WebSocket")]] js::Value __WebSocket;
 public:
  js::Promise<js::Value> fetch(const js::Value &input, const js::Value &init);
  js::Promise<js::Value> fetch(const js::Value &input);
  bool isOnline();
  ClientRequest *request(const js::Value &options);
  js::Promise<ResolvedHost *> resolveHost(const char *host, const js::Value &options);
  js::Promise<ResolvedHost *> resolveHost(const char *host);
  bool online() const { return __online; }
  js::Value WebSocket() const { return __WebSocket; }
  void setWebSocket(const js::Value &v) { __WebSocket = v; }
};

}  // namespace electron
}  // extern "JS"
