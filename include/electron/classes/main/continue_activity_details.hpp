// electron::ContinueActivityDetails — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ContinueActivityDetails : public js::Reference {
  [[js::name("webpageURL")]] std::string __webpageURL;
 public:
  std::string webpageURL() const { return __webpageURL; }
  void setWebpageURL(const char *v) { __webpageURL = v; }
};

}  // namespace electron
}  // extern "JS"
