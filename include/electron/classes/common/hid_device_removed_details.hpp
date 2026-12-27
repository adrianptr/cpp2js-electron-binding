// electron::HidDeviceRemovedDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class HidDeviceRemovedDetails : public js::Reference {
  [[js::name("device")]] HIDDevice *__device;
  [[js::name("frame")]] WebFrameMain *__frame;
 public:
  inline HIDDevice *device() const;
  void setDevice(HIDDevice *v) { __device = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
};

}  // namespace electron
}  // extern "JS"
