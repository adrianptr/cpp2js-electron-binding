// electron::PageRanges — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PageRanges : public js::Reference {
  [[js::name("from")]] double __from;
  [[js::name("to")]] double __to;
 public:
  double from() const { return __from; }
  void setFrom(double v) { __from = v; }
  double to() const { return __to; }
  void setTo(double v) { __to = v; }
};

}  // namespace electron
}  // extern "JS"
