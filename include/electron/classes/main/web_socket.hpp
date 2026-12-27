// electron::WebSocket — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebSocket : public js::Reference {
  [[js::name("binaryType")]] std::string __binaryType;
  [[js::name("bufferedAmount")]] double __bufferedAmount;
  [[js::name("extensions")]] std::string __extensions;
  [[js::name("onclose")]] js::Value __onclose;
  [[js::name("onerror")]] js::Value __onerror;
  [[js::name("onmessage")]] js::Value __onmessage;
  [[js::name("onopen")]] js::Value __onopen;
  [[js::name("protocol")]] std::string __protocol;
  [[js::name("readyState")]] double __readyState;
  [[js::name("url")]] std::string __url;
  [[js::name("CLOSED")]] static double __CLOSED;
  [[js::name("CLOSING")]] static double __CLOSING;
  [[js::name("CONNECTING")]] static double __CONNECTING;
  [[js::name("OPEN")]] static double __OPEN;
 public:
  WebSocket(const char *url, const js::Value &protocols);
  explicit WebSocket(const char *url);
  void close(double code, const char *reason);
  void close(double code);
  void close();
  void send(const js::Value &data);
  std::string binaryType() const { return __binaryType; }
  void setBinaryType(const char *v) { __binaryType = v; }
  double bufferedAmount() const { return __bufferedAmount; }
  std::string extensions() const { return __extensions; }
  js::Value onclose() const { return __onclose; }
  void setOnclose(const js::Value &v) { __onclose = v; }
  js::Value onerror() const { return __onerror; }
  void setOnerror(const js::Value &v) { __onerror = v; }
  js::Value onmessage() const { return __onmessage; }
  void setOnmessage(const js::Value &v) { __onmessage = v; }
  js::Value onopen() const { return __onopen; }
  void setOnopen(const js::Value &v) { __onopen = v; }
  std::string protocol() const { return __protocol; }
  double readyState() const { return __readyState; }
  std::string url() const { return __url; }
  static double CLOSED() { return __CLOSED; }
  static double CLOSING() { return __CLOSING; }
  static double CONNECTING() { return __CONNECTING; }
  static double OPEN() { return __OPEN; }
};

}  // namespace electron
}  // extern "JS"
