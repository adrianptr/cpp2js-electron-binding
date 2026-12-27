// electron::ExecutionScript — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ExecutionScript : public js::Reference {
  [[js::name("func")]] js::Value __func;
  [[js::name("args")]] js::Array<js::Value> __args;
 public:
  js::Value func() const { return __func; }
  void setFunc(const js::Value &v) { __func = v; }
  js::Array<js::Value> args() const { return __args; }
  void setArgs(const js::Array<js::Value> &v) { __args = v; }
};

}  // namespace electron
}  // extern "JS"
