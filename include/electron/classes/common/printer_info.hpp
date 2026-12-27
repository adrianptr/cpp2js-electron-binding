// electron::PrinterInfo — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PrinterInfo : public js::Reference {
  [[js::name("description")]] std::string __description;
  [[js::name("displayName")]] std::string __displayName;
  [[js::name("name")]] std::string __name;
  [[js::name("options")]] Options *__options;
 public:
  std::string description() const { return __description; }
  void setDescription(const char *v) { __description = v; }
  std::string displayName() const { return __displayName; }
  void setDisplayName(const char *v) { __displayName = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  inline Options *options() const;
  void setOptions(Options *v) { __options = v; }
};

}  // namespace electron
}  // extern "JS"
