// electron::SourcesOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SourcesOptions : public js::Reference {
  [[js::name("types")]] js::Array<std::string> __types;
  [[js::name("thumbnailSize")]] Size *__thumbnailSize;
  [[js::name("fetchWindowIcons")]] bool __fetchWindowIcons;
 public:
  js::Array<std::string> types() const { return __types; }
  void setTypes(const js::Array<std::string> &v) { __types = v; }
  inline Size *thumbnailSize() const;
  void setThumbnailSize(Size *v) { __thumbnailSize = v; }
  bool fetchWindowIcons() const { return __fetchWindowIcons; }
  void setFetchWindowIcons(bool v) { __fetchWindowIcons = v; }
};

}  // namespace electron
}  // extern "JS"
