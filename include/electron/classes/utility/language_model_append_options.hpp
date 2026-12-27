// electron::LanguageModelAppendOptions — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelAppendOptions : public js::Reference {
  [[js::name("signal")]] js::Value __signal;
 public:
  js::Value signal() const { return __signal; }
  void setSignal(const js::Value &v) { __signal = v; }
};

}  // namespace electron
}  // extern "JS"
