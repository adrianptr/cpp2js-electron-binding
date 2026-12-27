// electron::Extension — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Extension : public js::Reference {
  [[js::name("dynamicId")]] std::string __dynamicId;
  [[js::name("id")]] std::string __id;
  [[js::name("manifest")]] js::Value __manifest;
  [[js::name("name")]] std::string __name;
  [[js::name("path")]] std::string __path;
  [[js::name("url")]] std::string __url;
  [[js::name("version")]] std::string __version;
 public:
  std::string dynamicId() const { return __dynamicId; }
  void setDynamicId(const char *v) { __dynamicId = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  js::Value manifest() const { return __manifest; }
  void setManifest(const js::Value &v) { __manifest = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  std::string version() const { return __version; }
  void setVersion(const char *v) { __version = v; }
};

}  // namespace electron
}  // extern "JS"
