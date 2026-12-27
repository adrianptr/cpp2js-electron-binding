// electron::LoadFileOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LoadFileOptions : public js::Reference {
  [[js::name("query")]] js::Value __query;
  [[js::name("search")]] std::string __search;
  [[js::name("hash")]] std::string __hash;
 public:
  js::Value query() const { return __query; }
  void setQuery(const js::Value &v) { __query = v; }
  std::string search() const { return __search; }
  void setSearch(const char *v) { __search = v; }
  std::string hash() const { return __hash; }
  void setHash(const char *v) { __hash = v; }
};

}  // namespace electron
}  // extern "JS"
