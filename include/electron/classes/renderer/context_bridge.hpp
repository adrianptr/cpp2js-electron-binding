// electron::ContextBridge — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ContextBridge : public js::Reference {
 public:
  js::Value executeInMainWorld(const js::Value &executionScript);
  void exposeInIsolatedWorld(double worldId, const char *apiKey, const js::Value &api);
  void exposeInMainWorld(const char *apiKey, const js::Value &api);
};

}  // namespace electron
}  // extern "JS"
