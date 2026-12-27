// electron::CommandLine — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CommandLine : public js::Reference {
 public:
  void appendArgument(const char *value);
  void appendSwitch(const char *the_switch, const char *value);
  void appendSwitch(const char *the_switch);
  std::string getSwitchValue(const char *the_switch);
  bool hasSwitch(const char *the_switch);
  void removeSwitch(const char *the_switch);
};

}  // namespace electron
}  // extern "JS"
