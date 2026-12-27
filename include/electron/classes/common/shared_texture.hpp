// electron::SharedTexture — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedTexture : public js::Reference {
  [[js::name("subtle")]] SharedTextureSubtle *__subtle;
 public:
  SharedTextureImported *importSharedTexture(const js::Value &options);
  template<class... A> js::Promise<js::Value> sendSharedTexture(const js::Value &options, const A &... args);
  void setSharedTextureReceiver(const js::Function<js::Value(js::Value, js::Value)> &callback);
  void setSharedTextureReceiver(const js::Function<js::Value(js::Value)> &callback);
  void setSharedTextureReceiver(const js::Function<js::Value()> &callback);
  inline SharedTextureSubtle *subtle() const;
  void setSubtle(SharedTextureSubtle *v) { __subtle = v; }
};

}  // namespace electron
}  // extern "JS"
