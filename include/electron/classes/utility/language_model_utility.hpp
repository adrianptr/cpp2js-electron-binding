// electron::LanguageModelUtility — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LanguageModelUtility : public js::Reference {
  [[js::name("contextUsage")]] double __contextUsage;
  [[js::name("contextWindow")]] double __contextWindow;
 public:
  explicit LanguageModelUtility(const js::Value &initialState);
  static js::Promise<std::string> availability(const js::Value &options);
  static js::Promise<std::string> availability();
  static js::Promise<LanguageModelUtility *> create(const js::Value &options);
  js::Promise<js::Value> append(const js::Value &input, const js::Value &options);
  js::Promise<LanguageModelUtility *> clone(const js::Value &options);
  void destroy();
  js::Promise<double> measureContextUsage(const js::Value &input, const js::Value &options);
  js::Value prompt(const js::Value &input, const js::Value &options);
  double contextUsage() const { return __contextUsage; }
  void setContextUsage(double v) { __contextUsage = v; }
  double contextWindow() const { return __contextWindow; }
  void setContextWindow(double v) { __contextWindow = v; }
};

}  // namespace electron
}  // extern "JS"
