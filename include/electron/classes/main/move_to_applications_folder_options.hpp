// electron::MoveToApplicationsFolderOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MoveToApplicationsFolderOptions : public js::Reference {
  [[js::name("conflictHandler")]] js::Value __conflictHandler;
 public:
  js::Value conflictHandler() const { return __conflictHandler; }
  void setConflictHandler(const js::Value &v) { __conflictHandler = v; }
};

}  // namespace electron
}  // extern "JS"
