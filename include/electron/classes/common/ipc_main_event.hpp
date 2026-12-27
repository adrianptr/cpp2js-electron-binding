// electron::IpcMainEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcMainEvent : public js::Reference {
  [[js::name("frameId")]] double __frameId;
  [[js::name("ports")]] js::Array<MessagePortMain *> __ports;
  [[js::name("processId")]] double __processId;
  [[js::name("reply")]] js::Value __reply;
  [[js::name("returnValue")]] js::Value __returnValue;
  [[js::name("sender")]] WebContents *__sender;
  [[js::name("senderFrame")]] WebFrameMain *__senderFrame;
  [[js::name("type")]] std::string __type;
 public:
  int frameId() const { return (int)__frameId; }
  void setFrameId(int v) { __frameId = v; }
  inline js::Array<MessagePortMain *> ports() const;
  void setPorts(const js::Array<MessagePortMain *> &v) { __ports = v; }
  int processId() const { return (int)__processId; }
  void setProcessId(int v) { __processId = v; }
  js::Value reply() const { return __reply; }
  void setReply(const js::Value &v) { __reply = v; }
  js::Value returnValue() const { return __returnValue; }
  void setReturnValue(const js::Value &v) { __returnValue = v; }
  inline WebContents *sender() const;
  void setSender(WebContents *v) { __sender = v; }
  inline WebFrameMain *senderFrame() const;
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
