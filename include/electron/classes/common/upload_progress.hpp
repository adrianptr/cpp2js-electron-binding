// electron::UploadProgress — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class UploadProgress : public js::Reference {
  [[js::name("active")]] bool __active;
  [[js::name("started")]] bool __started;
  [[js::name("current")]] double __current;
  [[js::name("total")]] double __total;
 public:
  bool active() const { return __active; }
  void setActive(bool v) { __active = v; }
  bool started() const { return __started; }
  void setStarted(bool v) { __started = v; }
  double current() const { return __current; }
  void setCurrent(double v) { __current = v; }
  double total() const { return __total; }
  void setTotal(double v) { __total = v; }
};

}  // namespace electron
}  // extern "JS"
