// electron::ClientRequest — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClientRequest : public node::events::EventEmitter {
  [[js::name("chunkedEncoding")]] bool __chunkedEncoding;
 public:
  explicit ClientRequest(const js::Value &options);
  void abort();
  ClientRequest *end(const js::Value &chunk, const char *encoding, const js::Function<void()> &callback);
  ClientRequest *end(const js::Value &chunk, const char *encoding);
  ClientRequest *end(const js::Value &chunk);
  ClientRequest *end();
  void followRedirect();
  std::string getHeader(const char *name);
  UploadProgress *getUploadProgress();
  void removeHeader(const char *name);
  void setHeader(const char *name, const char *value);
  void write(const js::Value &chunk, const char *encoding, const js::Function<void()> &callback);
  void write(const js::Value &chunk, const char *encoding);
  void write(const js::Value &chunk);
  bool chunkedEncoding() const { return __chunkedEncoding; }
  void setChunkedEncoding(bool v) { __chunkedEncoding = v; }
};

}  // namespace electron
}  // extern "JS"
