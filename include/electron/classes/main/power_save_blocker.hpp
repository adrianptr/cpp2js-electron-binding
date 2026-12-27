// electron::PowerSaveBlocker — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PowerSaveBlocker : public js::Reference {
 public:
  bool isStarted(double id);
  double start(const char *type);
  bool stop(double id);
};

}  // namespace electron
}  // extern "JS"
