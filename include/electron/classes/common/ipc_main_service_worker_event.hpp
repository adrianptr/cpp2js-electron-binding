// electron::IpcMainServiceWorkerEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcMainServiceWorkerEvent : public js::Reference {
  [[js::name("ports")]] js::Array<MessagePortMain *> __ports;
  [[js::name("reply")]] js::Value __reply;
  [[js::name("returnValue")]] js::Value __returnValue;
  [[js::name("serviceWorker")]] ServiceWorkerMain *__serviceWorker;
  [[js::name("session")]] Session *__session;
  [[js::name("type")]] std::string __type;
  [[js::name("versionId")]] double __versionId;
 public:
  inline js::Array<MessagePortMain *> ports() const;
  void setPorts(const js::Array<MessagePortMain *> &v) { __ports = v; }
  js::Value reply() const { return __reply; }
  void setReply(const js::Value &v) { __reply = v; }
  js::Value returnValue() const { return __returnValue; }
  void setReturnValue(const js::Value &v) { __returnValue = v; }
  inline ServiceWorkerMain *serviceWorker() const;
  inline Session *session() const;
  void setSession(Session *v) { __session = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  int versionId() const { return (int)__versionId; }
  void setVersionId(int v) { __versionId = v; }
};

}  // namespace electron
}  // extern "JS"
