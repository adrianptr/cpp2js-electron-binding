// electron::UploadFile — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class UploadFile : public js::Reference {
  [[js::name("filePath")]] std::string __filePath;
  [[js::name("length")]] double __length;
  [[js::name("modificationTime")]] double __modificationTime;
  [[js::name("offset")]] double __offset;
  [[js::name("type")]] std::string __type;
 public:
  std::string filePath() const { return __filePath; }
  void setFilePath(const char *v) { __filePath = v; }
  double length() const { return __length; }
  void setLength(double v) { __length = v; }
  double modificationTime() const { return __modificationTime; }
  void setModificationTime(double v) { __modificationTime = v; }
  double offset() const { return __offset; }
  void setOffset(double v) { __offset = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
