// electron::SendSharedTextureOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SendSharedTextureOptions : public js::Reference {
  [[js::name("frame")]] WebFrameMain *__frame;
  [[js::name("importedSharedTexture")]] SharedTextureImported *__importedSharedTexture;
 public:
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
  inline SharedTextureImported *importedSharedTexture() const;
  void setImportedSharedTexture(SharedTextureImported *v) { __importedSharedTexture = v; }
};

}  // namespace electron
}  // extern "JS"
