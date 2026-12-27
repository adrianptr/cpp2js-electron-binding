// electron::ClipboardBookmark — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClipboardBookmark : public js::Reference {
  [[js::name("title")]] std::string __title;
  [[js::name("url")]] std::string __url;
 public:
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string url() const { return __url; }
  void setUrl(const char *v) { __url = v; }
};

}  // namespace electron
}  // extern "JS"
