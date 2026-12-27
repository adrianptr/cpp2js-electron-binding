// electron::ForkOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ForkOptions : public js::Reference {
  [[js::name("env")]] Env *__env;
  [[js::name("execArgv")]] js::Array<std::string> __execArgv;
  [[js::name("cwd")]] std::string __cwd;
  [[js::name("session")]] Session *__session;
  [[js::name("partition")]] std::string __partition;
  [[js::name("stdio")]] js::Value __stdio;
  [[js::name("serviceName")]] std::string __serviceName;
  [[js::name("allowLoadingUnsignedLibraries")]] bool __allowLoadingUnsignedLibraries;
  [[js::name("disclaim")]] bool __disclaim;
  [[js::name("respondToAuthRequestsFromMainProcess")]] bool __respondToAuthRequestsFromMainProcess;
 public:
  inline Env *env() const;
  void setEnv(Env *v) { __env = v; }
  js::Array<std::string> execArgv() const { return __execArgv; }
  void setExecArgv(const js::Array<std::string> &v) { __execArgv = v; }
  std::string cwd() const { return __cwd; }
  void setCwd(const char *v) { __cwd = v; }
  inline Session *session() const;
  void setSession(Session *v) { __session = v; }
  std::string partition() const { return __partition; }
  void setPartition(const char *v) { __partition = v; }
  js::Value stdio() const { return __stdio; }
  void setStdio(const js::Value &v) { __stdio = v; }
  std::string serviceName() const { return __serviceName; }
  void setServiceName(const char *v) { __serviceName = v; }
  bool allowLoadingUnsignedLibraries() const { return __allowLoadingUnsignedLibraries; }
  void setAllowLoadingUnsignedLibraries(bool v) { __allowLoadingUnsignedLibraries = v; }
  bool disclaim() const { return __disclaim; }
  void setDisclaim(bool v) { __disclaim = v; }
  bool respondToAuthRequestsFromMainProcess() const { return __respondToAuthRequestsFromMainProcess; }
  void setRespondToAuthRequestsFromMainProcess(bool v) { __respondToAuthRequestsFromMainProcess = v; }
};

}  // namespace electron
}  // extern "JS"
