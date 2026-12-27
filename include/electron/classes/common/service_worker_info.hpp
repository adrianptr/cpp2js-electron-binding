// electron::ServiceWorkerInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ServiceWorkerInfo : public js::Reference {
  [[js::name("renderProcessId")]] double __renderProcessId;
  [[js::name("scope")]] std::string __scope;
  [[js::name("scriptUrl")]] std::string __scriptUrl;
  [[js::name("versionId")]] double __versionId;
 public:
  int renderProcessId() const { return (int)__renderProcessId; }
  void setRenderProcessId(int v) { __renderProcessId = v; }
  std::string scope() const { return __scope; }
  void setScope(const char *v) { __scope = v; }
  std::string scriptUrl() const { return __scriptUrl; }
  void setScriptUrl(const char *v) { __scriptUrl = v; }
  int versionId() const { return (int)__versionId; }
  void setVersionId(int v) { __versionId = v; }
};

}  // namespace electron
}  // extern "JS"
