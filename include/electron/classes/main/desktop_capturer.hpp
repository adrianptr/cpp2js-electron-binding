// electron::DesktopCapturer — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DesktopCapturer : public js::Reference {
 public:
  js::Promise<js::Array<DesktopCapturerSource *>> getSources(const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
