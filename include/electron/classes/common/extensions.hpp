// electron::Extensions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Extensions : public node::events::EventEmitter {
 public:
  js::Array<Extension *> getAllExtensions();
  Extension *getExtension(const char *extensionId);
  js::Promise<Extension *> loadExtension(const char *path, const js::Value &options);
  js::Promise<Extension *> loadExtension(const char *path);
  void removeExtension(const char *extensionId);
};

}  // namespace electron
}  // extern "JS"
