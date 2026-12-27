// electron::ClipboardItem — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ClipboardItem : public js::Reference {
  [[js::name("types")]] js::Array<std::string> __types;
 public:
  explicit ClipboardItem(const js::Value &items);
  js::Promise<js::Value> getType(const js::Value &type);
  js::Promise<ClipboardBookmark *> getType(const char *bookmark);
  js::Array<std::string> types() const { return __types; }
};

}  // namespace electron
}  // extern "JS"
