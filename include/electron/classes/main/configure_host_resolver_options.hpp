// electron::ConfigureHostResolverOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ConfigureHostResolverOptions : public js::Reference {
  [[js::name("enableBuiltInResolver")]] bool __enableBuiltInResolver;
  [[js::name("enableHappyEyeballs")]] bool __enableHappyEyeballs;
  [[js::name("secureDnsMode")]] std::string __secureDnsMode;
  [[js::name("secureDnsServers")]] js::Array<std::string> __secureDnsServers;
  [[js::name("enableAdditionalDnsQueryTypes")]] bool __enableAdditionalDnsQueryTypes;
 public:
  bool enableBuiltInResolver() const { return __enableBuiltInResolver; }
  void setEnableBuiltInResolver(bool v) { __enableBuiltInResolver = v; }
  bool enableHappyEyeballs() const { return __enableHappyEyeballs; }
  void setEnableHappyEyeballs(bool v) { __enableHappyEyeballs = v; }
  std::string secureDnsMode() const { return __secureDnsMode; }
  void setSecureDnsMode(const char *v) { __secureDnsMode = v; }
  js::Array<std::string> secureDnsServers() const { return __secureDnsServers; }
  void setSecureDnsServers(const js::Array<std::string> &v) { __secureDnsServers = v; }
  bool enableAdditionalDnsQueryTypes() const { return __enableAdditionalDnsQueryTypes; }
  void setEnableAdditionalDnsQueryTypes(bool v) { __enableAdditionalDnsQueryTypes = v; }
};

}  // namespace electron
}  // extern "JS"
