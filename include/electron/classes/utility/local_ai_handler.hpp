// electron::LocalAIHandler — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LocalAIHandler : public js::Reference {
 public:
  void setPromptAPIHandler(const js::Function<js::Value(js::Value)> &promptAPIHandler);
  void setPromptAPIHandler(const js::Function<js::Value()> &promptAPIHandler);
};

}  // namespace electron
}  // extern "JS"
