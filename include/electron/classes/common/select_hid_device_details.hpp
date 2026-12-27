// electron::SelectHidDeviceDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SelectHidDeviceDetails : public js::Reference {
  [[js::name("deviceList")]] js::Array<HIDDevice *> __deviceList;
  [[js::name("frame")]] WebFrameMain *__frame;
 public:
  inline js::Array<HIDDevice *> deviceList() const;
  void setDeviceList(const js::Array<HIDDevice *> &v) { __deviceList = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
};

}  // namespace electron
}  // extern "JS"
