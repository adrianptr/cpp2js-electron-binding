// electron::CreateInterruptedDownloadOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CreateInterruptedDownloadOptions : public js::Reference {
  [[js::name("path")]] std::string __path;
  [[js::name("urlChain")]] js::Array<std::string> __urlChain;
  [[js::name("mimeType")]] std::string __mimeType;
  [[js::name("offset")]] double __offset;
  [[js::name("length")]] double __length;
  [[js::name("lastModified")]] std::string __lastModified;
  [[js::name("eTag")]] std::string __eTag;
  [[js::name("startTime")]] double __startTime;
 public:
  std::string path() const { return __path; }
  void setPath(const char *v) { __path = v; }
  js::Array<std::string> urlChain() const { return __urlChain; }
  void setUrlChain(const js::Array<std::string> &v) { __urlChain = v; }
  std::string mimeType() const { return __mimeType; }
  void setMimeType(const char *v) { __mimeType = v; }
  double offset() const { return __offset; }
  void setOffset(double v) { __offset = v; }
  double length() const { return __length; }
  void setLength(double v) { __length = v; }
  std::string lastModified() const { return __lastModified; }
  void setLastModified(const char *v) { __lastModified = v; }
  std::string eTag() const { return __eTag; }
  void setETag(const char *v) { __eTag = v; }
  double startTime() const { return __startTime; }
  void setStartTime(double v) { __startTime = v; }
};

}  // namespace electron
}  // extern "JS"
