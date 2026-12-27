// electron::PreconnectOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PreconnectOptions : public js::Reference {
  [[js::name("url")]] std::string __url;
  [[js::name("numSockets")]] double __numSockets;
 public:
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  double numSockets() const { return __numSockets; }
  void setNumSockets(double v) { __numSockets = v; }
};

}  // namespace electron
}  // extern "JS"
