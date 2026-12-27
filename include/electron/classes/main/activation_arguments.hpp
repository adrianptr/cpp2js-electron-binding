// electron::ActivationArguments — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ActivationArguments : public js::Reference {
  [[js::name("actionIndex")]] double __actionIndex;
  [[js::name("arguments")]] std::string __arguments;
  [[js::name("reply")]] std::string __reply;
  [[js::name("type")]] std::string __type;
  [[js::name("userInputs")]] js::Value __userInputs;
 public:
  int actionIndex() const { return (int)__actionIndex; }
  void setActionIndex(int v) { __actionIndex = v; }
  std::string arguments() const { return __arguments; }
  void setArguments(const char *v) { __arguments = v; }
  std::string reply() const { return __reply; }
  void setReply(const char *v) { __reply = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  js::Value userInputs() const { return __userInputs; }
  void setUserInputs(const js::Value &v) { __userInputs = v; }
};

}  // namespace electron
}  // extern "JS"
