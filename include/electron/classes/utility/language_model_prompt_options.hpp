// electron::LanguageModelPromptOptions — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelPromptOptions : public js::Reference {
  [[js::name("responseConstraint")]] js::Value __responseConstraint;
  [[js::name("signal")]] js::Value __signal;
 public:
  js::Value responseConstraint() const { return __responseConstraint; }
  void setResponseConstraint(const js::Value &v) { __responseConstraint = v; }
  js::Value signal() const { return __signal; }
  void setSignal(const js::Value &v) { __signal = v; }
};

}  // namespace electron
}  // extern "JS"
