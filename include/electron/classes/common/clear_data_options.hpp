// electron::ClearDataOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClearDataOptions : public js::Reference {
  [[js::name("dataTypes")]] js::Array<std::string> __dataTypes;
  [[js::name("origins")]] js::Array<std::string> __origins;
  [[js::name("excludeOrigins")]] js::Array<std::string> __excludeOrigins;
  [[js::name("avoidClosingConnections")]] bool __avoidClosingConnections;
  [[js::name("originMatchingMode")]] std::string __originMatchingMode;
 public:
  js::Array<std::string> dataTypes() const { return __dataTypes; }
  void setDataTypes(const js::Array<std::string> &v) { __dataTypes = v; }
  js::Array<std::string> origins() const { return __origins; }
  void setOrigins(const js::Array<std::string> &v) { __origins = v; }
  js::Array<std::string> excludeOrigins() const { return __excludeOrigins; }
  void setExcludeOrigins(const js::Array<std::string> &v) { __excludeOrigins = v; }
  bool avoidClosingConnections() const { return __avoidClosingConnections; }
  void setAvoidClosingConnections(bool v) { __avoidClosingConnections = v; }
  std::string originMatchingMode() const { return __originMatchingMode; }
  void setOriginMatchingMode(const char *v) { __originMatchingMode = v; }
};

}  // namespace electron
}  // extern "JS"
