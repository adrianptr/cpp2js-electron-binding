// electron::WebRequest — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebRequest : public js::Reference {
 public:
  void onBeforeRedirect(const js::Value &filter, const js::Value &listener);
  void onBeforeRedirect(const js::Value &listener);
  void onBeforeRequest(const js::Value &filter, const js::Value &listener);
  void onBeforeRequest(const js::Value &listener);
  void onBeforeSendHeaders(const js::Value &filter, const js::Value &listener);
  void onBeforeSendHeaders(const js::Value &listener);
  void onCompleted(const js::Value &filter, const js::Value &listener);
  void onCompleted(const js::Value &listener);
  void onErrorOccurred(const js::Value &filter, const js::Value &listener);
  void onErrorOccurred(const js::Value &listener);
  void onHeadersReceived(const js::Value &filter, const js::Value &listener);
  void onHeadersReceived(const js::Value &listener);
  void onResponseStarted(const js::Value &filter, const js::Value &listener);
  void onResponseStarted(const js::Value &listener);
  void onSendHeaders(const js::Value &filter, const js::Value &listener);
  void onSendHeaders(const js::Value &listener);
};

}  // namespace electron
}  // extern "JS"
