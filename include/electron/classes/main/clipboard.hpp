// electron::Clipboard — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Clipboard : public js::Reference {
  [[js::name("selection")]] Clipboard *__selection;
 public:
  void clear();
  js::Promise<bool> has(const char *mimetype);
  js::Promise<js::Array<ClipboardItem *>> read();
  js::Promise<std::string> readText();
  js::Promise<js::Value> write(const js::Array<ClipboardItem *> &data);
  js::Promise<js::Value> writeText(const char *text);
  inline Clipboard *selection() const;
};

}  // namespace electron
}  // extern "JS"
