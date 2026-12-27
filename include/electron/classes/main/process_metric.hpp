// electron::ProcessMetric — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProcessMetric : public js::Reference {
  [[js::name("cpu")]] CPUUsage *__cpu;
  [[js::name("creationTime")]] double __creationTime;
  [[js::name("integrityLevel")]] std::string __integrityLevel;
  [[js::name("memory")]] MemoryInfo *__memory;
  [[js::name("name")]] std::string __name;
  [[js::name("pid")]] double __pid;
  [[js::name("sandboxed")]] bool __sandboxed;
  [[js::name("serviceName")]] std::string __serviceName;
  [[js::name("type")]] std::string __type;
 public:
  inline CPUUsage *cpu() const;
  void setCpu(CPUUsage *v) { __cpu = v; }
  double creationTime() const { return __creationTime; }
  void setCreationTime(double v) { __creationTime = v; }
  std::string integrityLevel() const { return __integrityLevel; }
  void setIntegrityLevel(const char *v) { __integrityLevel = v; }
  inline MemoryInfo *memory() const;
  void setMemory(MemoryInfo *v) { __memory = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  int pid() const { return (int)__pid; }
  void setPid(int v) { __pid = v; }
  bool sandboxed() const { return __sandboxed; }
  void setSandboxed(bool v) { __sandboxed = v; }
  std::string serviceName() const { return __serviceName; }
  void setServiceName(const char *v) { __serviceName = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
