// electron::DecryptStringAsyncReturnValue — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DecryptStringAsyncReturnValue : public js::Reference {
  [[js::name("shouldReEncrypt")]] bool __shouldReEncrypt;
  [[js::name("result")]] std::string __result;
 public:
  bool shouldReEncrypt() const { return __shouldReEncrypt; }
  void setShouldReEncrypt(bool v) { __shouldReEncrypt = v; }
  std::string result() const { return __result; }
  void setResult(const char *v) { __result = v; }
};

}  // namespace electron
}  // extern "JS"
