// electron::WebFrameMain — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class [[js::name("webFrameMain")]] WebFrameMain : public node::events::EventEmitter {
  [[js::name("detached")]] bool __detached;
  [[js::name("frames")]] js::Array<WebFrameMain *> __frames;
  [[js::name("framesInSubtree")]] js::Array<WebFrameMain *> __framesInSubtree;
  [[js::name("frameToken")]] std::string __frameToken;
  [[js::name("frameTreeNodeId")]] double __frameTreeNodeId;
  [[js::name("ipc")]] IpcMain *__ipc;
  [[js::name("name")]] std::string __name;
  [[js::name("origin")]] std::string __origin;
  [[js::name("osProcessId")]] double __osProcessId;
  [[js::name("parent")]] WebFrameMain *__parent;
  [[js::name("processId")]] double __processId;
  [[js::name("routingId")]] double __routingId;
  [[js::name("top")]] WebFrameMain *__top;
  [[js::name("url")]] std::string __url;
  [[js::name("visibilityState")]] std::string __visibilityState;
 public:
  static WebFrameMain *fromFrameToken(double processId, const char *frameToken);
  static WebFrameMain *fromId(double processId, double routingId);
  js::Value collectJavaScriptCallStack();
  void copyVideoFrameAt(double x, double y);
  js::Promise<js::Value> executeJavaScript(const char *code, bool userGesture);
  js::Promise<js::Value> executeJavaScript(const char *code);
  bool isDestroyed();
  void postMessage(const char *channel, const js::Value &message, const js::Array<MessagePortMain *> &transfer);
  void postMessage(const char *channel, const js::Value &message);
  js::Promise<js::Value> printToPDF(const js::Value &options);
  bool reload();
  void saveVideoFrameAs(double x, double y);
  template<class... A> void send(const char *channel, const A &... args);
  bool detached() const { return __detached; }
  inline js::Array<WebFrameMain *> frames() const;
  inline js::Array<WebFrameMain *> framesInSubtree() const;
  std::string frameToken() const { return __frameToken; }
  int frameTreeNodeId() const { return (int)__frameTreeNodeId; }
  inline IpcMain *ipc() const;
  std::string name() const { return __name; }
  std::string origin() const { return __origin; }
  int osProcessId() const { return (int)__osProcessId; }
  inline WebFrameMain *parent() const;
  int processId() const { return (int)__processId; }
  int routingId() const { return (int)__routingId; }
  inline WebFrameMain *top() const;
  std::string url() const { return __url; }
  std::string visibilityState() const { return __visibilityState; }
};

}  // namespace electron
}  // extern "JS"
