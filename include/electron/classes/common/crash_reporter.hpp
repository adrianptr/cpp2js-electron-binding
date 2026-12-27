// electron::CrashReporter — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class CrashReporter : public js::Reference {
 public:
  void addExtraParameter(const char *key, const char *value);
  CrashReport *getLastCrashReport();
  js::Value getParameters();
  js::Array<CrashReport *> getUploadedReports();
  bool getUploadToServer();
  void removeExtraParameter(const char *key);
  void setUploadToServer(bool uploadToServer);
  void start(const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
