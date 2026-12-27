// electron::WebUtils — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebUtils : public js::Reference {
 public:
  std::string getPathForFile(const js::Value &file);
};

}  // namespace electron
}  // extern "JS"
