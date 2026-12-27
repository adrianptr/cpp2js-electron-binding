// electron::TouchId — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchId : public js::Reference {
  [[js::name("keychainAccessGroup")]] std::string __keychainAccessGroup;
  [[js::name("promptReason")]] std::string __promptReason;
 public:
  std::string keychainAccessGroup() const { return __keychainAccessGroup; }
  void setKeychainAccessGroup(const char *v) { __keychainAccessGroup = v; }
  std::string promptReason() const { return __promptReason; }
  void setPromptReason(const char *v) { __promptReason = v; }
};

}  // namespace electron
}  // extern "JS"
