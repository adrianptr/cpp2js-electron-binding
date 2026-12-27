// electron::PostBody — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PostBody : public js::Reference {
  [[js::name("boundary")]] std::string __boundary;
  [[js::name("contentType")]] std::string __contentType;
  [[js::name("data")]] js::Array<js::Value> __data;
 public:
  std::string boundary() const { return __boundary; }
  void setBoundary(const char *v) { __boundary = v; }
  std::string contentType() const { return __contentType; }
  void setContentType(const char *v) { __contentType = v; }
  js::Array<js::Value> data() const { return __data; }
  void setData(const js::Array<js::Value> &v) { __data = v; }
};

}  // namespace electron
}  // extern "JS"
