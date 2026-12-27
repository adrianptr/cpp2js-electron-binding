// electron::ColorSpace — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ColorSpace : public js::Reference {
  [[js::name("matrix")]] std::string __matrix;
  [[js::name("primaries")]] std::string __primaries;
  [[js::name("range")]] std::string __range;
  [[js::name("transfer")]] std::string __transfer;
 public:
  std::string matrix() const { return __matrix; }
  void setMatrix(const char *v) { __matrix = v; }
  std::string primaries() const { return __primaries; }
  void setPrimaries(const char *v) { __primaries = v; }
  std::string range() const { return __range; }
  void setRange(const char *v) { __range = v; }
  std::string transfer() const { return __transfer; }
  void setTransfer(const char *v) { __transfer = v; }
};

}  // namespace electron
}  // extern "JS"
