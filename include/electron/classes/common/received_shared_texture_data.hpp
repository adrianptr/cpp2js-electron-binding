// electron::ReceivedSharedTextureData — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ReceivedSharedTextureData : public js::Reference {
  [[js::name("importedSharedTexture")]] SharedTextureImported *__importedSharedTexture;
 public:
  inline SharedTextureImported *importedSharedTexture() const;
  void setImportedSharedTexture(SharedTextureImported *v) { __importedSharedTexture = v; }
};

}  // namespace electron
}  // extern "JS"
