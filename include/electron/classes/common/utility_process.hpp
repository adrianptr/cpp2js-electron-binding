// electron::UtilityProcess — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class [[js::name("utilityProcess")]] UtilityProcess : public node::events::EventEmitter {
  [[js::name("pid")]] js::Value __pid;
  [[js::name("stderr")]] js::Value __stderr;
  [[js::name("stdout")]] js::Value __stdout;
 public:
  static UtilityProcess *fork(const char *modulePath, const js::Array<std::string> &args, const js::Value &options);
  static UtilityProcess *fork(const char *modulePath, const js::Array<std::string> &args);
  static UtilityProcess *fork(const char *modulePath);
  bool kill();
  void postMessage(const js::Value &message, const js::Array<MessagePortMain *> &transfer);
  void postMessage(const js::Value &message);
  js::Value pid() const { return __pid; }
  void setPid(const js::Value &v) { __pid = v; }
  js::Value stderr() const { return __stderr; }
  void setStderr(const js::Value &v) { __stderr = v; }
  js::Value stdout() const { return __stdout; }
  void setStdout(const js::Value &v) { __stdout = v; }
};

}  // namespace electron
}  // extern "JS"
