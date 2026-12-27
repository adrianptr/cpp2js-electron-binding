// electron::NetLog — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NetLog : public js::Reference {
  [[js::name("currentlyLogging")]] bool __currentlyLogging;
 public:
  js::Promise<js::Value> startLogging(const char *path, const js::Value &options);
  js::Promise<js::Value> startLogging(const char *path);
  js::Promise<js::Value> stopLogging();
  bool currentlyLogging() const { return __currentlyLogging; }
};

}  // namespace electron
}  // extern "JS"
