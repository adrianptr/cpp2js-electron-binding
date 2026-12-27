// electron::SharedDictionaryUsageInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SharedDictionaryUsageInfo : public js::Reference {
  [[js::name("frameOrigin")]] std::string __frameOrigin;
  [[js::name("topFrameSite")]] std::string __topFrameSite;
  [[js::name("totalSizeBytes")]] double __totalSizeBytes;
 public:
  std::string frameOrigin() const { return __frameOrigin; }
  void setFrameOrigin(const char *v) { __frameOrigin = v; }
  std::string topFrameSite() const { return __topFrameSite; }
  void setTopFrameSite(const char *v) { __topFrameSite = v; }
  double totalSizeBytes() const { return __totalSizeBytes; }
  void setTotalSizeBytes(double v) { __totalSizeBytes = v; }
};

}  // namespace electron
}  // extern "JS"
