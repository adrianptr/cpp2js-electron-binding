// electron::Cookies — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Cookies : public node::events::EventEmitter {
 public:
  js::Promise<js::Value> flushStore();
  js::Promise<js::Array<Cookie *>> get(const js::Value &filter);
  js::Promise<js::Value> remove(const char *url, const char *name);
  js::Promise<js::Value> set(const js::Value &details);
};

}  // namespace electron
}  // extern "JS"
