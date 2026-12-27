// electron::TraceConfig — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TraceConfig : public js::Reference {
  [[js::name("enable_argument_filter")]] bool __enableArgumentFilter;
  [[js::name("excluded_categories")]] js::Array<std::string> __excludedCategories;
  [[js::name("histogram_names")]] js::Array<std::string> __histogramNames;
  [[js::name("included_categories")]] js::Array<std::string> __includedCategories;
  [[js::name("included_process_ids")]] js::Array<double> __includedProcessIds;
  [[js::name("memory_dump_config")]] js::Value __memoryDumpConfig;
  [[js::name("nativeHeapProfiling")]] NativeHeapProfilerOptions *__nativeHeapProfiling;
  [[js::name("recording_mode")]] std::string __recordingMode;
  [[js::name("trace_buffer_size_in_events")]] double __traceBufferSizeInEvents;
  [[js::name("trace_buffer_size_in_kb")]] double __traceBufferSizeInKb;
 public:
  bool enableArgumentFilter() const { return __enableArgumentFilter; }
  void setEnableArgumentFilter(bool v) { __enableArgumentFilter = v; }
  js::Array<std::string> excludedCategories() const { return __excludedCategories; }
  void setExcludedCategories(const js::Array<std::string> &v) { __excludedCategories = v; }
  js::Array<std::string> histogramNames() const { return __histogramNames; }
  void setHistogramNames(const js::Array<std::string> &v) { __histogramNames = v; }
  js::Array<std::string> includedCategories() const { return __includedCategories; }
  void setIncludedCategories(const js::Array<std::string> &v) { __includedCategories = v; }
  js::Array<double> includedProcessIds() const { return __includedProcessIds; }
  void setIncludedProcessIds(const js::Array<double> &v) { __includedProcessIds = v; }
  js::Value memoryDumpConfig() const { return __memoryDumpConfig; }
  void setMemoryDumpConfig(const js::Value &v) { __memoryDumpConfig = v; }
  inline NativeHeapProfilerOptions *nativeHeapProfiling() const;
  void setNativeHeapProfiling(NativeHeapProfilerOptions *v) { __nativeHeapProfiling = v; }
  std::string recordingMode() const { return __recordingMode; }
  void setRecordingMode(const char *v) { __recordingMode = v; }
  double traceBufferSizeInEvents() const { return __traceBufferSizeInEvents; }
  void setTraceBufferSizeInEvents(double v) { __traceBufferSizeInEvents = v; }
  double traceBufferSizeInKb() const { return __traceBufferSizeInKb; }
  void setTraceBufferSizeInKb(double v) { __traceBufferSizeInKb = v; }
};

}  // namespace electron
}  // extern "JS"
