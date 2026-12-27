// electron::InputEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class InputEvent : public js::Reference {
  [[js::name("modifiers")]] js::Array<std::string> __modifiers;
  [[js::name("type")]] std::string __type;
 public:
  js::Array<std::string> modifiers() const { return __modifiers; }
  void setModifiers(const js::Array<std::string> &v) { __modifiers = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
