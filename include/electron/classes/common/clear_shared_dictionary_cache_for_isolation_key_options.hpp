// electron::ClearSharedDictionaryCacheForIsolationKeyOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClearSharedDictionaryCacheForIsolationKeyOptions : public js::Reference {
  [[js::name("frameOrigin")]] std::string __frameOrigin;
  [[js::name("topFrameSite")]] std::string __topFrameSite;
 public:
  std::string frameOrigin() const { return __frameOrigin; }
  void setFrameOrigin(const char *v) { __frameOrigin = v; }
  std::string topFrameSite() const { return __topFrameSite; }
  void setTopFrameSite(const char *v) { __topFrameSite = v; }
};

}  // namespace electron
}  // extern "JS"
