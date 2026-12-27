// electron::SharingItem — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharingItem : public js::Reference {
  [[js::name("filePaths")]] js::Array<std::string> __filePaths;
  [[js::name("texts")]] js::Array<std::string> __texts;
  [[js::name("urls")]] js::Array<std::string> __urls;
 public:
  js::Array<std::string> filePaths() const { return __filePaths; }
  void setFilePaths(const js::Array<std::string> &v) { __filePaths = v; }
  js::Array<std::string> texts() const { return __texts; }
  void setTexts(const js::Array<std::string> &v) { __texts = v; }
  js::Array<std::string> urls() const { return __urls; }
  void setUrls(const js::Array<std::string> &v) { __urls = v; }
};

}  // namespace electron
}  // extern "JS"
