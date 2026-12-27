// electron::SafeStorage — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SafeStorage : public js::Reference {
 public:
  std::string decryptString(const js::Value &encrypted);
  js::Promise<DecryptStringAsyncReturnValue *> decryptStringAsync(const js::Value &encrypted);
  js::Value encryptString(const char *plainText);
  js::Promise<js::Value> encryptStringAsync(const char *plainText);
  std::string getSelectedStorageBackend();
  js::Promise<bool> isAsyncEncryptionAvailable();
  bool isEncryptionAvailable();
  void setUsePlainTextEncryption(bool usePlainText);
};

}  // namespace electron
}  // extern "JS"
