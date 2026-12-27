// electron::FromPartitionOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FromPartitionOptions : public js::Reference {
  [[js::name("cache")]] bool __cache;
 public:
  bool cache() const { return __cache; }
  void setCache(bool v) { __cache = v; }
};

}  // namespace electron
}  // extern "JS"
