// electron::Screen — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Screen : public node::events::EventEmitter {
 public:
  Point *dipToScreenPoint(const js::Value &point);
  Rectangle *dipToScreenRect(const js::Value &window, const js::Value &rect);
  js::Array<Display *> getAllDisplays();
  Point *getCursorScreenPoint();
  Display *getDisplayMatching(const js::Value &rect);
  Display *getDisplayNearestPoint(const js::Value &point);
  Display *getPrimaryDisplay();
  Point *screenToDipPoint(const js::Value &point);
  Rectangle *screenToDipRect(const js::Value &window, const js::Value &rect);
};

}  // namespace electron
}  // extern "JS"
