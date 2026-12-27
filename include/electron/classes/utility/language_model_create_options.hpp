// electron::LanguageModelCreateOptions — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelCreateOptions : public js::Reference {
  [[js::name("expectedInputs")]] js::Array<LanguageModelExpected *> __expectedInputs;
  [[js::name("expectedOutputs")]] js::Array<LanguageModelExpected *> __expectedOutputs;
  [[js::name("initialPrompts")]] js::Array<LanguageModelMessage *> __initialPrompts;
  [[js::name("signal")]] js::Value __signal;
 public:
  inline js::Array<LanguageModelExpected *> expectedInputs() const;
  void setExpectedInputs(const js::Array<LanguageModelExpected *> &v) { __expectedInputs = v; }
  inline js::Array<LanguageModelExpected *> expectedOutputs() const;
  void setExpectedOutputs(const js::Array<LanguageModelExpected *> &v) { __expectedOutputs = v; }
  inline js::Array<LanguageModelMessage *> initialPrompts() const;
  void setInitialPrompts(const js::Array<LanguageModelMessage *> &v) { __initialPrompts = v; }
  js::Value signal() const { return __signal; }
  void setSignal(const js::Value &v) { __signal = v; }
};

}  // namespace electron
}  // extern "JS"
