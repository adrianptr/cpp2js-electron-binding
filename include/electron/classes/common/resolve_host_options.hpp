// electron::ResolveHostOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ResolveHostOptions : public js::Reference {
  [[js::name("queryType")]] std::string __queryType;
  [[js::name("source")]] std::string __source;
  [[js::name("cacheUsage")]] std::string __cacheUsage;
  [[js::name("secureDnsPolicy")]] std::string __secureDnsPolicy;
 public:
  std::string queryType() const { return __queryType; }
  void setQueryType(const char *v) { __queryType = v; }
  std::string source() const { return __source; }
  void setSource(const char *v) { __source = v; }
  std::string cacheUsage() const { return __cacheUsage; }
  void setCacheUsage(const char *v) { __cacheUsage = v; }
  std::string secureDnsPolicy() const { return __secureDnsPolicy; }
  void setSecureDnsPolicy(const char *v) { __secureDnsPolicy = v; }
};

}  // namespace electron
}  // extern "JS"
