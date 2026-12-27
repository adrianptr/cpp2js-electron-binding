// electron::Protocol — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Protocol : public js::Reference {
 public:
  ProtocolSource *getSource(const char *scheme);
  void handle(const char *scheme, const js::Function<js::Value(js::Value)> &handler);
  void handle(const char *scheme, const js::Function<js::Value()> &handler);
  bool interceptBufferProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool interceptBufferProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool interceptBufferProtocol(const char *scheme, const js::Function<void()> &handler);
  bool interceptFileProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool interceptFileProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool interceptFileProtocol(const char *scheme, const js::Function<void()> &handler);
  bool interceptHttpProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool interceptHttpProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool interceptHttpProtocol(const char *scheme, const js::Function<void()> &handler);
  bool interceptStreamProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool interceptStreamProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool interceptStreamProtocol(const char *scheme, const js::Function<void()> &handler);
  bool interceptStringProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool interceptStringProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool interceptStringProtocol(const char *scheme, const js::Function<void()> &handler);
  bool isProtocolHandled(const char *scheme);
  bool isProtocolIntercepted(const char *scheme);
  bool isProtocolRegistered(const char *scheme);
  bool registerBufferProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool registerBufferProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool registerBufferProtocol(const char *scheme, const js::Function<void()> &handler);
  bool registerFileProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool registerFileProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool registerFileProtocol(const char *scheme, const js::Function<void()> &handler);
  bool registerHttpProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool registerHttpProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool registerHttpProtocol(const char *scheme, const js::Function<void()> &handler);
  void registerSchemesAsPrivileged(const js::Value &customSchemes);
  void registerSource(const char *scheme, const js::Value &source);
  bool registerStreamProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool registerStreamProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool registerStreamProtocol(const char *scheme, const js::Function<void()> &handler);
  bool registerStringProtocol(const char *scheme, const js::Function<void(js::Value, js::Value)> &handler);
  bool registerStringProtocol(const char *scheme, const js::Function<void(js::Value)> &handler);
  bool registerStringProtocol(const char *scheme, const js::Function<void()> &handler);
  void unhandle(const char *scheme);
  bool uninterceptProtocol(const char *scheme);
  bool unregisterProtocol(const char *scheme);
};

}  // namespace electron
}  // extern "JS"
