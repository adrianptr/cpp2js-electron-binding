// electron::ProtocolRoute — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProtocolRoute : public js::Reference {
  [[js::name("match")]] Match *__match;
  [[js::name("source")]] Source *__source;
 public:
  inline Match *match() const;
  void setMatch(Match *v) { __match = v; }
  inline Source *source() const;
  void setSource(Source *v) { __source = v; }
};

}  // namespace electron
}  // extern "JS"
