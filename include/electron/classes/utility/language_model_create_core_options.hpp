// electron::LanguageModelCreateCoreOptions — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelCreateCoreOptions : public js::Reference {
  [[js::name("expectedInputs")]] js::Array<LanguageModelExpected *> __expectedInputs;
  [[js::name("expectedOutputs")]] js::Array<LanguageModelExpected *> __expectedOutputs;
 public:
  inline js::Array<LanguageModelExpected *> expectedInputs() const;
  void setExpectedInputs(const js::Array<LanguageModelExpected *> &v) { __expectedInputs = v; }
  inline js::Array<LanguageModelExpected *> expectedOutputs() const;
  void setExpectedOutputs(const js::Array<LanguageModelExpected *> &v) { __expectedOutputs = v; }
};

}  // namespace electron
}  // extern "JS"
