// electron::NativePixmap — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NativePixmap : public js::Reference {
  [[js::name("planes")]] js::Array<Planes *> __planes;
  [[js::name("modifier")]] std::string __modifier;
  [[js::name("supportsZeroCopyWebGpuImport")]] bool __supportsZeroCopyWebGpuImport;
 public:
  inline js::Array<Planes *> planes() const;
  void setPlanes(const js::Array<Planes *> &v) { __planes = v; }
  std::string modifier() const { return __modifier; }
  void setModifier(const char *v) { __modifier = v; }
  bool supportsZeroCopyWebGpuImport() const { return __supportsZeroCopyWebGpuImport; }
  void setSupportsZeroCopyWebGpuImport(bool v) { __supportsZeroCopyWebGpuImport = v; }
};

}  // namespace electron
}  // extern "JS"
