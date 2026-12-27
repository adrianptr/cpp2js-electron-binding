// electron::FrameCreatedDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class FrameCreatedDetails : public js::Reference {
  [[js::name("frame")]] WebFrameMain *__frame;
 public:
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
};

}  // namespace electron
}  // extern "JS"
