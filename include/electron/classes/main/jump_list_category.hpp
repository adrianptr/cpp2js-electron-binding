// electron::JumpListCategory — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class JumpListCategory : public js::Reference {
  [[js::name("items")]] js::Array<JumpListItem *> __items;
  [[js::name("name")]] std::string __name;
  [[js::name("type")]] std::string __type;
 public:
  inline js::Array<JumpListItem *> items() const;
  void setItems(const js::Array<JumpListItem *> &v) { __items = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
