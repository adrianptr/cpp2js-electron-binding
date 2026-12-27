// electron::Item — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Item : public js::Reference {
  [[js::name("file")]] std::string __File;
  [[js::name("files")]] js::Array<std::string> __files;
  [[js::name("icon")]] js::Value __icon;
 public:
  std::string file() const { return __File; }
  void setFile(const char *v) { __File = v; }
  js::Array<std::string> files() const { return __files; }
  void setFiles(const js::Array<std::string> &v) { __files = v; }
  js::Value icon() const { return __icon; }
  void setIcon(const js::Value &v) { __icon = v; }
};

}  // namespace electron
}  // extern "JS"
