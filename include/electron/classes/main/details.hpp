// electron::Details — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Details : public js::Reference {
  [[js::name("type")]] std::string __type;
  [[js::name("reason")]] std::string __reason;
  [[js::name("exitCode")]] double __exitCode;
  [[js::name("systemErrorCode")]] double __systemErrorCode;
  [[js::name("serviceName")]] std::string __serviceName;
  [[js::name("name")]] std::string __name;
 public:
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  std::string reason() const { return __reason; }
  void setReason(const char *v) { __reason = v; }
  int exitCode() const { return (int)__exitCode; }
  void setExitCode(int v) { __exitCode = v; }
  int systemErrorCode() const { return (int)__systemErrorCode; }
  void setSystemErrorCode(int v) { __systemErrorCode = v; }
  std::string serviceName() const { return __serviceName; }
  void setServiceName(const char *v) { __serviceName = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // namespace electron
}  // extern "JS"
