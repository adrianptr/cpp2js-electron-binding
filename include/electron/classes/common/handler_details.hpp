// electron::HandlerDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class HandlerDetails : public js::Reference {
  [[js::name("url")]] std::string __url;
  [[js::name("frameName")]] std::string __frameName;
  [[js::name("features")]] std::string __features;
  [[js::name("disposition")]] std::string __disposition;
  [[js::name("referrer")]] Referrer *__referrer;
  [[js::name("postBody")]] PostBody *__postBody;
 public:
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  std::string frameName() const { return __frameName; }
  void setFrameName(const char *v) { __frameName = v; }
  std::string features() const { return __features; }
  void setFeatures(const char *v) { __features = v; }
  std::string disposition() const { return __disposition; }
  void setDisposition(const char *v) { __disposition = v; }
  inline Referrer *referrer() const;
  void setReferrer(Referrer *v) { __referrer = v; }
  inline PostBody *postBody() const;
  void setPostBody(PostBody *v) { __postBody = v; }
};

}  // namespace electron
}  // extern "JS"
