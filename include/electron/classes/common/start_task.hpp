// electron::StartTask — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class StartTask : public js::Reference {
  [[js::name("end")]] js::Value __end;
 public:
  js::Value end() const { return __end; }
  void setEnd(const js::Value &v) { __end = v; }
};

}  // namespace electron
}  // extern "JS"
