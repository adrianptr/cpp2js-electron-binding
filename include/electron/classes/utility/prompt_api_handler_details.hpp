// electron::PromptAPIHandlerDetails — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PromptAPIHandlerDetails : public js::Reference {
  [[js::name("webContentsId")]] double __webContentsId;
  [[js::name("securityOrigin")]] std::string __securityOrigin;
  [[js::name("frameToken")]] std::string __frameToken;
  [[js::name("renderProcessId")]] double __renderProcessId;
 public:
  int webContentsId() const { return (int)__webContentsId; }
  void setWebContentsId(int v) { __webContentsId = v; }
  std::string securityOrigin() const { return __securityOrigin; }
  void setSecurityOrigin(const char *v) { __securityOrigin = v; }
  std::string frameToken() const { return __frameToken; }
  void setFrameToken(const char *v) { __frameToken = v; }
  int renderProcessId() const { return (int)__renderProcessId; }
  void setRenderProcessId(int v) { __renderProcessId = v; }
};

}  // namespace electron
}  // extern "JS"
