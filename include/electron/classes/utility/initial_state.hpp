// electron::InitialState — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class InitialState : public js::Reference {
  [[js::name("contextUsage")]] double __contextUsage;
  [[js::name("contextWindow")]] double __contextWindow;
 public:
  double contextUsage() const { return __contextUsage; }
  void setContextUsage(double v) { __contextUsage = v; }
  double contextWindow() const { return __contextWindow; }
  void setContextWindow(double v) { __contextWindow = v; }
};

}  // namespace electron
}  // extern "JS"
