// electron::TraceCategoriesAndOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TraceCategoriesAndOptions : public js::Reference {
  [[js::name("categoryFilter")]] std::string __categoryFilter;
  [[js::name("nativeHeapProfiling")]] NativeHeapProfilerOptions *__nativeHeapProfiling;
  [[js::name("traceOptions")]] std::string __traceOptions;
 public:
  std::string categoryFilter() const { return __categoryFilter; }
  void setCategoryFilter(const char *v) { __categoryFilter = v; }
  inline NativeHeapProfilerOptions *nativeHeapProfiling() const;
  void setNativeHeapProfiling(NativeHeapProfilerOptions *v) { __nativeHeapProfiling = v; }
  std::string traceOptions() const { return __traceOptions; }
  void setTraceOptions(const char *v) { __traceOptions = v; }
};

}  // namespace electron
}  // extern "JS"
