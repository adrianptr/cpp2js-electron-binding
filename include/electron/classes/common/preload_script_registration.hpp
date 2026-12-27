// electron::PreloadScriptRegistration — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PreloadScriptRegistration : public js::Reference {
  [[js::name("excludeGlobs")]] js::Array<std::string> __excludeGlobs;
  [[js::name("excludeMatches")]] js::Array<std::string> __excludeMatches;
  [[js::name("filePath")]] std::string __filePath;
  [[js::name("id")]] std::string __id;
  [[js::name("includeGlobs")]] js::Array<std::string> __includeGlobs;
  [[js::name("matches")]] js::Array<std::string> __matches;
  [[js::name("matchOriginAsFallback")]] bool __matchOriginAsFallback;
  [[js::name("type")]] std::string __type;
 public:
  js::Array<std::string> excludeGlobs() const { return __excludeGlobs; }
  void setExcludeGlobs(const js::Array<std::string> &v) { __excludeGlobs = v; }
  js::Array<std::string> excludeMatches() const { return __excludeMatches; }
  void setExcludeMatches(const js::Array<std::string> &v) { __excludeMatches = v; }
  std::string filePath() const { return __filePath; }
  void setFilePath(const char *v) { __filePath = v; }
  std::string id() const { return __id; }
  void setId(const char *v) { __id = v; }
  js::Array<std::string> includeGlobs() const { return __includeGlobs; }
  void setIncludeGlobs(const js::Array<std::string> &v) { __includeGlobs = v; }
  js::Array<std::string> matches() const { return __matches; }
  void setMatches(const js::Array<std::string> &v) { __matches = v; }
  bool matchOriginAsFallback() const { return __matchOriginAsFallback; }
  void setMatchOriginAsFallback(bool v) { __matchOriginAsFallback = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
