// electron::ParentPort — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ParentPort : public node::events::EventEmitter {
 public:
  void postMessage(const js::Value &message);
};

}  // namespace electron
}  // extern "JS"
