// electron::StartLoggingOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class StartLoggingOptions : public js::Reference {
  [[js::name("captureMode")]] std::string __captureMode;
  [[js::name("maxFileSize")]] double __maxFileSize;
 public:
  std::string captureMode() const { return __captureMode; }
  void setCaptureMode(const char *v) { __captureMode = v; }
  double maxFileSize() const { return __maxFileSize; }
  void setMaxFileSize(double v) { __maxFileSize = v; }
};

}  // namespace electron
}  // extern "JS"
