// electron::FileFilter — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FileFilter : public js::Reference {
  [[js::name("extensions")]] js::Array<std::string> __extensions;
  [[js::name("name")]] std::string __name;
 public:
  js::Array<std::string> extensions() const { return __extensions; }
  void setExtensions(const js::Array<std::string> &v) { __extensions = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // namespace electron
}  // extern "JS"
