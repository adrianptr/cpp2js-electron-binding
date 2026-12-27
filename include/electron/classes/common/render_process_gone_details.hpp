// electron::RenderProcessGoneDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class RenderProcessGoneDetails : public js::Reference {
  [[js::name("exitCode")]] double __exitCode;
  [[js::name("reason")]] std::string __reason;
 public:
  int exitCode() const { return (int)__exitCode; }
  void setExitCode(int v) { __exitCode = v; }
  std::string reason() const { return __reason; }
  void setReason(const char *v) { __reason = v; }
};

}  // namespace electron
}  // extern "JS"
