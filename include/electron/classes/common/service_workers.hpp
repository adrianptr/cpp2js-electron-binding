// electron::ServiceWorkers — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ServiceWorkers : public node::events::EventEmitter {
 public:
  js::Value getAllRunning();
  ServiceWorkerInfo *getFromVersionID(double versionId);
  ServiceWorkerInfo *getInfoFromVersionID(double versionId);
  ServiceWorkerMain *getWorkerFromVersionID(double versionId);
  js::Promise<ServiceWorkerMain *> startWorkerForScope(const char *scope);
};

}  // namespace electron
}  // extern "JS"
