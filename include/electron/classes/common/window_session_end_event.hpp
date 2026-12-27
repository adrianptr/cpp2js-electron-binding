// electron::WindowSessionEndEvent — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WindowSessionEndEvent : public js::Reference {
  [[js::name("reasons")]] js::Array<std::string> __reasons;
 public:
  js::Array<std::string> reasons() const { return __reasons; }
  void setReasons(const js::Array<std::string> &v) { __reasons = v; }
};

}  // namespace electron
}  // extern "JS"
