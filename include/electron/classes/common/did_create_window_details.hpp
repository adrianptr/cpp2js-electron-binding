// electron::DidCreateWindowDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DidCreateWindowDetails : public js::Reference {
  [[js::name("url")]] std::string __url;
  [[js::name("frameName")]] std::string __frameName;
  [[js::name("options")]] BrowserWindowConstructorOptions *__options;
  [[js::name("referrer")]] Referrer *__referrer;
  [[js::name("postBody")]] PostBody *__postBody;
  [[js::name("disposition")]] std::string __disposition;
 public:
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
  std::string frameName() const { return __frameName; }
  void setFrameName(const char *v) { __frameName = v; }
  inline BrowserWindowConstructorOptions *options() const;
  void setOptions(BrowserWindowConstructorOptions *v) { __options = v; }
  inline Referrer *referrer() const;
  void setReferrer(Referrer *v) { __referrer = v; }
  inline PostBody *postBody() const;
  void setPostBody(PostBody *v) { __postBody = v; }
  std::string disposition() const { return __disposition; }
  void setDisposition(const char *v) { __disposition = v; }
};

}  // namespace electron
}  // extern "JS"
