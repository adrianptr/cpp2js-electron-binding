// electron::StartAppShimServerOptions — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class StartAppShimServerOptions : public js::Reference {
  [[js::name("name")]] std::string __name;
 public:
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
};

}  // namespace electron
}  // extern "JS"
