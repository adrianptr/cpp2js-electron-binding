// electron::Source — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Source : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("root")]] std::string __root;
  [[js::name("index")]] std::string __index;
  [[js::name("headers")]] js::Value __headers;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string root() const { return __root; }
  void setRoot(const char *v) { __root = v; }
  std::string index() const { return __index; }
  void setIndex(const char *v) { __index = v; }
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
};

}  // namespace electron
}  // extern "JS"
