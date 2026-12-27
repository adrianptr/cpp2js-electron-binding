// electron::IncomingMessage — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class IncomingMessage : public node::events::EventEmitter {
  [[js::name("headers")]] js::Value __headers;
  [[js::name("httpVersion")]] std::string __httpVersion;
  [[js::name("httpVersionMajor")]] double __httpVersionMajor;
  [[js::name("httpVersionMinor")]] double __httpVersionMinor;
  [[js::name("rawHeaders")]] js::Array<std::string> __rawHeaders;
  [[js::name("statusCode")]] double __statusCode;
  [[js::name("statusMessage")]] std::string __statusMessage;
 public:
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
  std::string httpVersion() const { return __httpVersion; }
  void setHttpVersion(const char *v) { __httpVersion = v; }
  double httpVersionMajor() const { return __httpVersionMajor; }
  void setHttpVersionMajor(double v) { __httpVersionMajor = v; }
  double httpVersionMinor() const { return __httpVersionMinor; }
  void setHttpVersionMinor(double v) { __httpVersionMinor = v; }
  js::Array<std::string> rawHeaders() const { return __rawHeaders; }
  void setRawHeaders(const js::Array<std::string> &v) { __rawHeaders = v; }
  int statusCode() const { return (int)__statusCode; }
  void setStatusCode(int v) { __statusCode = v; }
  std::string statusMessage() const { return __statusMessage; }
  void setStatusMessage(const char *v) { __statusMessage = v; }
};

}  // namespace electron
}  // extern "JS"
