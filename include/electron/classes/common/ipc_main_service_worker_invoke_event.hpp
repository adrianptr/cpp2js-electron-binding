// electron::IpcMainServiceWorkerInvokeEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IpcMainServiceWorkerInvokeEvent : public js::Reference {
  [[js::name("serviceWorker")]] ServiceWorkerMain *__serviceWorker;
  [[js::name("session")]] Session *__session;
  [[js::name("type")]] std::string __type;
  [[js::name("versionId")]] double __versionId;
 public:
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
