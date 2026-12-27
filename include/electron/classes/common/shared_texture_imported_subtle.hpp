// electron::SharedTextureImportedSubtle — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedTextureImportedSubtle : public js::Reference {
  [[js::name("getFrameCreationSyncToken")]] js::Value __getFrameCreationSyncToken;
  [[js::name("getVideoFrame")]] js::Value __getVideoFrame;
  [[js::name("release")]] js::Value __release;
  [[js::name("setReleaseSyncToken")]] js::Value __setReleaseSyncToken;
  [[js::name("startTransferSharedTexture")]] js::Value __startTransferSharedTexture;
 public:
  js::Value getFrameCreationSyncToken() const { return __getFrameCreationSyncToken; }
  void setGetFrameCreationSyncToken(const js::Value &v) { __getFrameCreationSyncToken = v; }
  js::Value getVideoFrame() const { return __getVideoFrame; }
  void setGetVideoFrame(const js::Value &v) { __getVideoFrame = v; }
  js::Value release() const { return __release; }
  void setRelease(const js::Value &v) { __release = v; }
  js::Value setReleaseSyncToken() const { return __setReleaseSyncToken; }
  void setSetReleaseSyncToken(const js::Value &v) { __setReleaseSyncToken = v; }
  js::Value startTransferSharedTexture() const { return __startTransferSharedTexture; }
  void setStartTransferSharedTexture(const js::Value &v) { __startTransferSharedTexture = v; }
};

}  // namespace electron
}  // extern "JS"
