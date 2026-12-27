// electron::ImageView — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ImageView : public View {
 public:
  ImageView();
  void setImage(NativeImage *image);
};

}  // namespace electron
}  // extern "JS"
