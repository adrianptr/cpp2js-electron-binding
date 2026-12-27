// electron::ResourceUsage — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ResourceUsage : public js::Reference {
  [[js::name("images")]] MemoryUsageDetails *__images;
  [[js::name("scripts")]] MemoryUsageDetails *__scripts;
  [[js::name("cssStyleSheets")]] MemoryUsageDetails *__cssStyleSheets;
  [[js::name("xslStyleSheets")]] MemoryUsageDetails *__xslStyleSheets;
  [[js::name("fonts")]] MemoryUsageDetails *__fonts;
  [[js::name("other")]] MemoryUsageDetails *__other;
 public:
  inline MemoryUsageDetails *images() const;
  void setImages(MemoryUsageDetails *v) { __images = v; }
  inline MemoryUsageDetails *scripts() const;
  void setScripts(MemoryUsageDetails *v) { __scripts = v; }
  inline MemoryUsageDetails *cssStyleSheets() const;
  void setCssStyleSheets(MemoryUsageDetails *v) { __cssStyleSheets = v; }
  inline MemoryUsageDetails *xslStyleSheets() const;
  void setXslStyleSheets(MemoryUsageDetails *v) { __xslStyleSheets = v; }
  inline MemoryUsageDetails *fonts() const;
  void setFonts(MemoryUsageDetails *v) { __fonts = v; }
  inline MemoryUsageDetails *other() const;
  void setOther(MemoryUsageDetails *v) { __other = v; }
};

}  // namespace electron
}  // extern "JS"
