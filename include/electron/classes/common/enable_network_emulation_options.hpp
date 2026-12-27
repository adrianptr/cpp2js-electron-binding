// electron::EnableNetworkEmulationOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class EnableNetworkEmulationOptions : public js::Reference {
  [[js::name("offline")]] bool __offline;
  [[js::name("latency")]] double __latency;
  [[js::name("downloadThroughput")]] double __downloadThroughput;
  [[js::name("uploadThroughput")]] double __uploadThroughput;
 public:
  bool offline() const { return __offline; }
  void setOffline(bool v) { __offline = v; }
  double latency() const { return __latency; }
  void setLatency(double v) { __latency = v; }
  double downloadThroughput() const { return __downloadThroughput; }
  void setDownloadThroughput(double v) { __downloadThroughput = v; }
  double uploadThroughput() const { return __uploadThroughput; }
  void setUploadThroughput(double v) { __uploadThroughput = v; }
};

}  // namespace electron
}  // extern "JS"
