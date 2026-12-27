// electron::RestoreOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class RestoreOptions : public js::Reference {
  [[js::name("entries")]] js::Array<NavigationEntry *> __entries;
  [[js::name("index")]] double __index;
 public:
  inline js::Array<NavigationEntry *> entries() const;
  void setEntries(const js::Array<NavigationEntry *> &v) { __entries = v; }
  int index() const { return (int)__index; }
  void setIndex(int v) { __index = v; }
};

}  // namespace electron
}  // extern "JS"
