// electron::HighlightColorsOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class HighlightColorsOptions : public js::Reference {
  [[js::name("light")]] Light *__light;
  [[js::name("dark")]] Dark *__dark;
 public:
  inline Light *light() const;
  void setLight(Light *v) { __light = v; }
  inline Dark *dark() const;
  void setDark(Dark *v) { __dark = v; }
};

}  // namespace electron
}  // extern "JS"
