// electron::WebContentsPrintOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebContentsPrintOptions : public js::Reference {
  [[js::name("silent")]] bool __silent;
  [[js::name("printBackground")]] bool __printBackground;
  [[js::name("deviceName")]] std::string __deviceName;
  [[js::name("color")]] bool __color;
  [[js::name("margins")]] Margins *__margins;
  [[js::name("landscape")]] bool __landscape;
  [[js::name("scaleFactor")]] double __scaleFactor;
  [[js::name("pagesPerSheet")]] double __pagesPerSheet;
  [[js::name("collate")]] bool __collate;
  [[js::name("copies")]] double __copies;
  [[js::name("pageRanges")]] js::Array<PageRanges *> __pageRanges;
  [[js::name("duplexMode")]] std::string __duplexMode;
  [[js::name("dpi")]] js::Value __dpi;
  [[js::name("header")]] std::string __header;
  [[js::name("footer")]] std::string __footer;
  [[js::name("pageSize")]] js::Value __pageSize;
  [[js::name("usePrinterDefaultPageSize")]] bool __usePrinterDefaultPageSize;
 public:
  bool silent() const { return __silent; }
  void setSilent(bool v) { __silent = v; }
  bool printBackground() const { return __printBackground; }
  void setPrintBackground(bool v) { __printBackground = v; }
  std::string deviceName() const { return __deviceName; }
  void setDeviceName(const char *v) { __deviceName = v; }
  bool color() const { return __color; }
  void setColor(bool v) { __color = v; }
  inline Margins *margins() const;
  void setMargins(Margins *v) { __margins = v; }
  bool landscape() const { return __landscape; }
  void setLandscape(bool v) { __landscape = v; }
  double scaleFactor() const { return __scaleFactor; }
  void setScaleFactor(double v) { __scaleFactor = v; }
  double pagesPerSheet() const { return __pagesPerSheet; }
  void setPagesPerSheet(double v) { __pagesPerSheet = v; }
  bool collate() const { return __collate; }
  void setCollate(bool v) { __collate = v; }
  double copies() const { return __copies; }
  void setCopies(double v) { __copies = v; }
  inline js::Array<PageRanges *> pageRanges() const;
  void setPageRanges(const js::Array<PageRanges *> &v) { __pageRanges = v; }
  std::string duplexMode() const { return __duplexMode; }
  void setDuplexMode(const char *v) { __duplexMode = v; }
  js::Value dpi() const { return __dpi; }
  void setDpi(const js::Value &v) { __dpi = v; }
  std::string header() const { return __header; }
  void setHeader(const char *v) { __header = v; }
  std::string footer() const { return __footer; }
  void setFooter(const char *v) { __footer = v; }
  js::Value pageSize() const { return __pageSize; }
  void setPageSize(const js::Value &v) { __pageSize = v; }
  bool usePrinterDefaultPageSize() const { return __usePrinterDefaultPageSize; }
  void setUsePrinterDefaultPageSize(bool v) { __usePrinterDefaultPageSize = v; }
};

}  // namespace electron
}  // extern "JS"
