// electron::NativeTheme — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NativeTheme : public node::events::EventEmitter {
  [[js::name("inForcedColorsMode")]] bool __inForcedColorsMode;
  [[js::name("prefersReducedTransparency")]] bool __prefersReducedTransparency;
  [[js::name("shouldDifferentiateWithoutColor")]] bool __shouldDifferentiateWithoutColor;
  [[js::name("shouldUseDarkColors")]] bool __shouldUseDarkColors;
  [[js::name("shouldUseDarkColorsForSystemIntegratedUI")]] bool __shouldUseDarkColorsForSystemIntegratedUI;
  [[js::name("shouldUseHighContrastColors")]] bool __shouldUseHighContrastColors;
  [[js::name("shouldUseInvertedColorScheme")]] bool __shouldUseInvertedColorScheme;
  [[js::name("themeSource")]] std::string __themeSource;
 public:
  bool inForcedColorsMode() const { return __inForcedColorsMode; }
  bool prefersReducedTransparency() const { return __prefersReducedTransparency; }
  bool shouldDifferentiateWithoutColor() const { return __shouldDifferentiateWithoutColor; }
  bool shouldUseDarkColors() const { return __shouldUseDarkColors; }
  bool shouldUseDarkColorsForSystemIntegratedUI() const { return __shouldUseDarkColorsForSystemIntegratedUI; }
  bool shouldUseHighContrastColors() const { return __shouldUseHighContrastColors; }
  bool shouldUseInvertedColorScheme() const { return __shouldUseInvertedColorScheme; }
  std::string themeSource() const { return __themeSource; }
  void setThemeSource(const char *v) { __themeSource = v; }
};

}  // namespace electron
}  // extern "JS"
