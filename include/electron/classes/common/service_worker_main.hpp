// electron::ServiceWorkerMain — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ServiceWorkerMain : public js::Reference {
  [[js::name("ipc")]] IpcMainServiceWorker *__ipc;
  [[js::name("scope")]] std::string __scope;
  [[js::name("scriptURL")]] std::string __scriptURL;
  [[js::name("versionId")]] double __versionId;
 public:
  bool isDestroyed();
  template<class... A> void send(const char *channel, const A &... args);
  StartTask *startTask();
  inline IpcMainServiceWorker *ipc() const;
  std::string scope() const { return __scope; }
  std::string scriptURL() const { return __scriptURL; }
  int versionId() const { return (int)__versionId; }
};

}  // namespace electron
}  // extern "JS"
