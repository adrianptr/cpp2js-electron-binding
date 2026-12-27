// electron::SharedWorkerInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedWorkerInfo : public js::Reference {
  [[js::name("id")]] std::string __id;
  [[js::name("url")]] std::string __url;
 public:
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
};

}  // namespace electron
}  // extern "JS"
