// electron::TitleOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TitleOptions : public js::Reference {
  [[js::name("fontType")]] std::string __fontType;
 public:
  std::string fontType() const { return __fontType; }
  void setFontType(const char *v) { __fontType = v; }
};

}  // namespace electron
}  // extern "JS"
