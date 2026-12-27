// electron::CrashReport — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CrashReport : public js::Reference {
  [[js::name("date")]] js::Value __date;
  [[js::name("id")]] std::string __id;
 public:
  js::Value date() const { return __date; }
  void setDate(const js::Value &v) { __date = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
};

}  // namespace electron
}  // extern "JS"
