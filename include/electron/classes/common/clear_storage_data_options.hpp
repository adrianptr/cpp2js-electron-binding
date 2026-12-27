// electron::ClearStorageDataOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClearStorageDataOptions : public js::Reference {
  [[js::name("origin")]] std::string __origin;
  [[js::name("storages")]] js::Array<std::string> __storages;
 public:
  std::string origin() const { return __origin; }
  void setOrigin(const char *v) { __origin = v; }
  js::Array<std::string> storages() const { return __storages; }
  void setStorages(const js::Array<std::string> &v) { __storages = v; }
};

}  // namespace electron
}  // extern "JS"
