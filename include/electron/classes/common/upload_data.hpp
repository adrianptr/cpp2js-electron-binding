// electron::UploadData — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class UploadData : public js::Reference {
  [[js::name("blobUUID")]] std::string __blobUUID;
  [[js::name("bytes")]] js::Value __bytes;
  [[js::name("file")]] std::string __File;
 public:
  std::string blobUUID() const { return __blobUUID; }
  void setBlobUUID(const char *v) { __blobUUID = v; }
  js::Value bytes() const { return __bytes; }
  void setBytes(const js::Value &v) { __bytes = v; }
  std::string file() const { return __File; }
  void setFile(const char *v) { __File = v; }
};

}  // namespace electron
}  // extern "JS"
