// electron::ProtocolRequest — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ProtocolRequest : public js::Reference {
  [[js::name("headers")]] js::Value __headers;
  [[js::name("initiatorOrigin")]] std::string __initiatorOrigin;
  [[js::name("method")]] std::string __method;
  [[js::name("referrer")]] std::string __referrer;
  [[js::name("uploadData")]] js::Array<UploadData *> __uploadData;
  [[js::name("url")]] std::string __url;
 public:
  js::Value headers() const { return __headers; }
  void setHeaders(const js::Value &v) { __headers = v; }
  std::string initiatorOrigin() const { return __initiatorOrigin; }
  void setInitiatorOrigin(const char *v) { __initiatorOrigin = v; }
  std::string method() const { return __method; }
  void setMethod(const char *v) { __method = v; }
  std::string referrer() const { return __referrer; }
  void setReferrer(const char *v) { __referrer = v; }
  inline js::Array<UploadData *> uploadData() const;
  void setUploadData(const js::Array<UploadData *> &v) { __uploadData = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
};

}  // namespace electron
}  // extern "JS"
