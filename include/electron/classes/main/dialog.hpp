// electron::Dialog — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Dialog : public js::Reference {
 public:
  js::Promise<js::Value> showCertificateTrustDialog(BaseWindow *window, const js::Value &options);
  js::Promise<js::Value> showCertificateTrustDialog(const js::Value &options);
  void showErrorBox(const char *title, const char *content);
  js::Promise<MessageBoxReturnValue *> showMessageBox(BaseWindow *window, const js::Value &options);
  js::Promise<MessageBoxReturnValue *> showMessageBox(const js::Value &options);
  double showMessageBoxSync(BaseWindow *window, const js::Value &options);
  double showMessageBoxSync(const js::Value &options);
  js::Promise<OpenDialogReturnValue *> showOpenDialog(BaseWindow *window, const js::Value &options);
  js::Promise<OpenDialogReturnValue *> showOpenDialog(const js::Value &options);
  js::Value showOpenDialogSync(BaseWindow *window, const js::Value &options);
  js::Value showOpenDialogSync(const js::Value &options);
  js::Promise<SaveDialogReturnValue *> showSaveDialog(BaseWindow *window, const js::Value &options);
  js::Promise<SaveDialogReturnValue *> showSaveDialog(const js::Value &options);
  std::string showSaveDialogSync(BaseWindow *window, const js::Value &options);
  std::string showSaveDialogSync(const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
