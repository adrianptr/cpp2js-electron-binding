// electron::ImportSharedTextureOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ImportSharedTextureOptions : public js::Reference {
  [[js::name("textureInfo")]] SharedTextureImportTextureInfo *__textureInfo;
  [[js::name("allReferencesReleased")]] js::Value __allReferencesReleased;
 public:
  inline SharedTextureImportTextureInfo *textureInfo() const;
  void setTextureInfo(SharedTextureImportTextureInfo *v) { __textureInfo = v; }
  js::Value allReferencesReleased() const { return __allReferencesReleased; }
  void setAllReferencesReleased(const js::Value &v) { __allReferencesReleased = v; }
};

}  // namespace electron
}  // extern "JS"
