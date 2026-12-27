// electron::MessageDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MessageDetails : public js::Reference {
  [[js::name("message")]] std::string __message;
  [[js::name("versionId")]] double __versionId;
  [[js::name("source")]] std::string __source;
  [[js::name("level")]] double __level;
  [[js::name("sourceUrl")]] std::string __sourceUrl;
  [[js::name("lineNumber")]] double __lineNumber;
 public:
  std::string message() const { return __message; }
  void setMessage(const char *v) { __message = v; }
  int versionId() const { return (int)__versionId; }
  void setVersionId(int v) { __versionId = v; }
  std::string source() const { return __source; }
  void setSource(const char *v) { __source = v; }
  double level() const { return __level; }
  void setLevel(double v) { __level = v; }
  std::string sourceUrl() const { return __sourceUrl; }
  void setSourceUrl(const char *v) { __sourceUrl = v; }
  double lineNumber() const { return __lineNumber; }
  void setLineNumber(double v) { __lineNumber = v; }
};

}  // namespace electron
}  // extern "JS"
