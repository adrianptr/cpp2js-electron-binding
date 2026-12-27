// electron::UploadRawData — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class UploadRawData : public js::Reference {
  [[js::name("bytes")]] js::Value __bytes;
  [[js::name("type")]] std::string __type;
 public:
  js::Value bytes() const { return __bytes; }
  void setBytes(const js::Value &v) { __bytes = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
};

}  // namespace electron
}  // extern "JS"
