// electron::GPUFeatureStatus — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class GPUFeatureStatus : public js::Reference {
  [[js::name("flash_3d")]] std::string __flash3d;
  [[js::name("flash_stage3d")]] std::string __flashStage3d;
  [[js::name("flash_stage3d_baseline")]] std::string __flashStage3dBaseline;
  [[js::name("gpu_compositing")]] std::string __gpuCompositing;
  [[js::name("multiple_raster_threads")]] std::string __multipleRasterThreads;
  [[js::name("native_gpu_memory_buffers")]] std::string __nativeGpuMemoryBuffers;
  [[js::name("rasterization")]] std::string __rasterization;
  [[js::name("video_decode")]] std::string __videoDecode;
  [[js::name("video_encode")]] std::string __videoEncode;
  [[js::name("vpx_decode")]] std::string __vpxDecode;
  [[js::name("webgl")]] std::string __webgl;
  [[js::name("webgl2")]] std::string __webgl2;
 public:
  std::string flash3d() const { return __flash3d; }
  void setFlash3d(const char *v) { __flash3d = v; }
  std::string flashStage3d() const { return __flashStage3d; }
  void setFlashStage3d(const char *v) { __flashStage3d = v; }
  std::string flashStage3dBaseline() const { return __flashStage3dBaseline; }
  void setFlashStage3dBaseline(const char *v) { __flashStage3dBaseline = v; }
  std::string gpuCompositing() const { return __gpuCompositing; }
  void setGpuCompositing(const char *v) { __gpuCompositing = v; }
  std::string multipleRasterThreads() const { return __multipleRasterThreads; }
  void setMultipleRasterThreads(const char *v) { __multipleRasterThreads = v; }
  std::string nativeGpuMemoryBuffers() const { return __nativeGpuMemoryBuffers; }
  void setNativeGpuMemoryBuffers(const char *v) { __nativeGpuMemoryBuffers = v; }
  std::string rasterization() const { return __rasterization; }
  void setRasterization(const char *v) { __rasterization = v; }
  std::string videoDecode() const { return __videoDecode; }
  void setVideoDecode(const char *v) { __videoDecode = v; }
  std::string videoEncode() const { return __videoEncode; }
  void setVideoEncode(const char *v) { __videoEncode = v; }
  std::string vpxDecode() const { return __vpxDecode; }
  void setVpxDecode(const char *v) { __vpxDecode = v; }
  std::string webgl() const { return __webgl; }
  void setWebgl(const char *v) { __webgl = v; }
  std::string webgl2() const { return __webgl2; }
  void setWebgl2(const char *v) { __webgl2 = v; }
};

}  // namespace electron
}  // extern "JS"
