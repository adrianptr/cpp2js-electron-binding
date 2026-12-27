// electron::SerialPortRevokedDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SerialPortRevokedDetails : public js::Reference {
  [[js::name("port")]] SerialPort *__port;
  [[js::name("frame")]] WebFrameMain *__frame;
  [[js::name("origin")]] std::string __origin;
 public:
  inline SerialPort *port() const;
  void setPort(SerialPort *v) { __port = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
  std::string origin() const { return __origin; }
  void setOrigin(const char *v) { __origin = v; }
};

}  // namespace electron
}  // extern "JS"
