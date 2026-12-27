// electron::MessageBoxReturnValue — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MessageBoxReturnValue : public js::Reference {
  [[js::name("response")]] double __response;
  [[js::name("checkboxChecked")]] bool __checkboxChecked;
 public:
  double response() const { return __response; }
  void setResponse(double v) { __response = v; }
  bool checkboxChecked() const { return __checkboxChecked; }
  void setCheckboxChecked(bool v) { __checkboxChecked = v; }
};

}  // namespace electron
}  // extern "JS"
