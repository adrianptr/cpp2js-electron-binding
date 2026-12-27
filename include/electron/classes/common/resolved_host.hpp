// electron::ResolvedHost — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ResolvedHost : public js::Reference {
  [[js::name("endpoints")]] js::Array<ResolvedEndpoint *> __endpoints;
 public:
  inline js::Array<ResolvedEndpoint *> endpoints() const;
  void setEndpoints(const js::Array<ResolvedEndpoint *> &v) { __endpoints = v; }
};

}  // namespace electron
}  // extern "JS"
