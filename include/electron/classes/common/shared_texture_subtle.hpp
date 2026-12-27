// electron::SharedTextureSubtle — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedTextureSubtle : public js::Reference {
  [[js::name("finishTransferSharedTexture")]] js::Value __finishTransferSharedTexture;
  [[js::name("importSharedTexture")]] js::Value __importSharedTexture;
 public:
  js::Value finishTransferSharedTexture() const { return __finishTransferSharedTexture; }
  void setFinishTransferSharedTexture(const js::Value &v) { __finishTransferSharedTexture = v; }
  js::Value importSharedTexture() const { return __importSharedTexture; }
  void setImportSharedTexture(const js::Value &v) { __importSharedTexture = v; }
};

}  // namespace electron
}  // extern "JS"
