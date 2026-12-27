// electron::ContentTracing — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ContentTracing : public js::Reference {
 public:
  js::Promise<js::Array<std::string>> getCategories();
  js::Promise<TraceBufferUsageReturnValue *> getTraceBufferUsage();
  js::Promise<js::Value> startRecording(const js::Value &options);
  js::Promise<std::string> stopRecording(const char *resultFilePath);
  js::Promise<std::string> stopRecording();
};

}  // namespace electron
}  // extern "JS"
