// electron::Result — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Result : public js::Reference {
  [[js::name("requestId")]] double __requestId;
  [[js::name("activeMatchOrdinal")]] double __activeMatchOrdinal;
  [[js::name("matches")]] double __matches;
  [[js::name("selectionArea")]] Rectangle *__selectionArea;
  [[js::name("finalUpdate")]] bool __finalUpdate;
 public:
  int requestId() const { return (int)__requestId; }
  void setRequestId(int v) { __requestId = v; }
  double activeMatchOrdinal() const { return __activeMatchOrdinal; }
  void setActiveMatchOrdinal(double v) { __activeMatchOrdinal = v; }
  double matches() const { return __matches; }
  void setMatches(double v) { __matches = v; }
  inline Rectangle *selectionArea() const;
  void setSelectionArea(Rectangle *v) { __selectionArea = v; }
  bool finalUpdate() const { return __finalUpdate; }
  void setFinalUpdate(bool v) { __finalUpdate = v; }
};

}  // namespace electron
}  // extern "JS"
