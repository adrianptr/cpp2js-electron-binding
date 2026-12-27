// electron::Collections — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Collections : public js::Reference {
  [[js::name("usage")]] double __usage;
  [[js::name("usagePage")]] double __usagePage;
  [[js::name("type")]] double __type;
  [[js::name("children")]] js::Array<Children *> __children;
  [[js::name("inputReports")]] js::Array<InputReports *> __inputReports;
  [[js::name("outputReports")]] js::Array<OutputReports *> __outputReports;
  [[js::name("featureReports")]] js::Array<FeatureReports *> __featureReports;
 public:
  double usage() const { return __usage; }
  void setUsage(double v) { __usage = v; }
  double usagePage() const { return __usagePage; }
  void setUsagePage(double v) { __usagePage = v; }
  double type() const { return __type; }
  void setType(double v) { __type = v; }
  inline js::Array<Children *> children() const;
  void setChildren(const js::Array<Children *> &v) { __children = v; }
  inline js::Array<InputReports *> inputReports() const;
  void setInputReports(const js::Array<InputReports *> &v) { __inputReports = v; }
  inline js::Array<OutputReports *> outputReports() const;
  void setOutputReports(const js::Array<OutputReports *> &v) { __outputReports = v; }
  inline js::Array<FeatureReports *> featureReports() const;
  void setFeatureReports(const js::Array<FeatureReports *> &v) { __featureReports = v; }
};

}  // namespace electron
}  // extern "JS"
