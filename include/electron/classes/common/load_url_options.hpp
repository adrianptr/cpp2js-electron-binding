// electron::LoadURLOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class LoadURLOptions : public js::Reference {
  [[js::name("httpReferrer")]] js::Value __httpReferrer;
  [[js::name("userAgent")]] std::string __userAgent;
  [[js::name("extraHeaders")]] std::string __extraHeaders;
  [[js::name("postData")]] js::Array<js::Value> __postData;
  [[js::name("baseURLForDataURL")]] std::string __baseURLForDataURL;
 public:
  js::Value httpReferrer() const { return __httpReferrer; }
  void setHttpReferrer(const js::Value &v) { __httpReferrer = v; }
  std::string userAgent() const { return __userAgent; }
  void setUserAgent(const char *v) { __userAgent = v; }
  std::string extraHeaders() const { return __extraHeaders; }
  void setExtraHeaders(const char *v) { __extraHeaders = v; }
  js::Array<js::Value> postData() const { return __postData; }
  void setPostData(const js::Array<js::Value> &v) { __postData = v; }
  std::string baseURLForDataURL() const { return __baseURLForDataURL; }
  void setBaseURLForDataURL(const char *v) { __baseURLForDataURL = v; }
};

}  // namespace electron
}  // extern "JS"
