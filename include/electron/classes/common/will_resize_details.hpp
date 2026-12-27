// electron::WillResizeDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WillResizeDetails : public js::Reference {
  [[js::name("edge")]] std::string __edge;
 public:
  std::string edge() const { return __edge; }
  void setEdge(const char *v) { __edge = v; }
};

}  // namespace electron
}  // extern "JS"
