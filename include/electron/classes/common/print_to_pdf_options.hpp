// electron::PrintToPDFOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PrintToPDFOptions : public js::Reference {
  [[js::name("displayHeaderFooter")]] bool __displayHeaderFooter;
  [[js::name("footerTemplate")]] std::string __footerTemplate;
  [[js::name("generateDocumentOutline")]] bool __generateDocumentOutline;
  [[js::name("generateTaggedPDF")]] bool __generateTaggedPDF;
  [[js::name("headerTemplate")]] std::string __headerTemplate;
  [[js::name("landscape")]] bool __landscape;
  [[js::name("margins")]] PrintToPDFMargins *__margins;
  [[js::name("pageRanges")]] std::string __pageRanges;
  [[js::name("pageSize")]] js::Value __pageSize;
  [[js::name("preferCSSPageSize")]] bool __preferCSSPageSize;
  [[js::name("printBackground")]] bool __printBackground;
  [[js::name("scale")]] double __scale;
 public:
  bool displayHeaderFooter() const { return __displayHeaderFooter; }
  void setDisplayHeaderFooter(bool v) { __displayHeaderFooter = v; }
  std::string footerTemplate() const { return __footerTemplate; }
  void setFooterTemplate(const char *v) { __footerTemplate = v; }
  bool generateDocumentOutline() const { return __generateDocumentOutline; }
  void setGenerateDocumentOutline(bool v) { __generateDocumentOutline = v; }
  bool generateTaggedPDF() const { return __generateTaggedPDF; }
  void setGenerateTaggedPDF(bool v) { __generateTaggedPDF = v; }
  std::string headerTemplate() const { return __headerTemplate; }
  void setHeaderTemplate(const char *v) { __headerTemplate = v; }
  bool landscape() const { return __landscape; }
  void setLandscape(bool v) { __landscape = v; }
  inline PrintToPDFMargins *margins() const;
  void setMargins(PrintToPDFMargins *v) { __margins = v; }
  std::string pageRanges() const { return __pageRanges; }
  void setPageRanges(const char *v) { __pageRanges = v; }
  js::Value pageSize() const { return __pageSize; }
  void setPageSize(const js::Value &v) { __pageSize = v; }
  bool preferCSSPageSize() const { return __preferCSSPageSize; }
  void setPreferCSSPageSize(bool v) { __preferCSSPageSize = v; }
  bool printBackground() const { return __printBackground; }
  void setPrintBackground(bool v) { __printBackground = v; }
  double scale() const { return __scale; }
  void setScale(double v) { __scale = v; }
};

}  // namespace electron
}  // extern "JS"
