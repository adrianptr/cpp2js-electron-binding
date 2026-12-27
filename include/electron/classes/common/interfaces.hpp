// electron::Interfaces — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Interfaces : public js::Reference {
  [[js::name("interfaceNumber")]] double __interfaceNumber;
  [[js::name("alternate")]] Alternate *__alternate;
  [[js::name("alternates")]] js::Array<Alternates *> __alternates;
 public:
  double interfaceNumber() const { return __interfaceNumber; }
  void setInterfaceNumber(double v) { __interfaceNumber = v; }
  inline Alternate *alternate() const;
  void setAlternate(Alternate *v) { __alternate = v; }
  inline js::Array<Alternates *> alternates() const;
  void setAlternates(const js::Array<Alternates *> &v) { __alternates = v; }
};

}  // namespace electron
}  // extern "JS"
