// electron::SharedTextureImported — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedTextureImported : public js::Reference {
  [[js::name("getVideoFrame")]] js::Value __getVideoFrame;
  [[js::name("release")]] js::Value __release;
  [[js::name("subtle")]] SharedTextureImportedSubtle *__subtle;
  [[js::name("textureId")]] std::string __textureId;
 public:
  js::Value getVideoFrame() const { return __getVideoFrame; }
  void setGetVideoFrame(const js::Value &v) { __getVideoFrame = v; }
  js::Value release() const { return __release; }
  void setRelease(const js::Value &v) { __release = v; }
  inline SharedTextureImportedSubtle *subtle() const;
  void setSubtle(SharedTextureImportedSubtle *v) { __subtle = v; }
  std::string textureId() const { return __textureId; }
  void setTextureId(const char *v) { __textureId = v; }
};

}  // namespace electron
}  // extern "JS"
