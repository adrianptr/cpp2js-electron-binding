// electron::TouchBarScrubber — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarScrubber : public js::Reference {
  [[js::name("continuous")]] bool __continuous;
  [[js::name("items")]] js::Array<ScrubberItem *> __items;
  [[js::name("mode")]] std::string __mode;
  [[js::name("overlayStyle")]] std::string __overlayStyle;
  [[js::name("selectedStyle")]] std::string __selectedStyle;
  [[js::name("showArrowButtons")]] bool __showArrowButtons;
 public:
  bool continuous() const { return __continuous; }
  void setContinuous(bool v) { __continuous = v; }
  inline js::Array<ScrubberItem *> items() const;
  void setItems(const js::Array<ScrubberItem *> &v) { __items = v; }
  std::string mode() const { return __mode; }
  void setMode(const char *v) { __mode = v; }
  std::string overlayStyle() const { return __overlayStyle; }
  void setOverlayStyle(const char *v) { __overlayStyle = v; }
  std::string selectedStyle() const { return __selectedStyle; }
  void setSelectedStyle(const char *v) { __selectedStyle = v; }
  bool showArrowButtons() const { return __showArrowButtons; }
  void setShowArrowButtons(bool v) { __showArrowButtons = v; }
};

}  // namespace electron
}  // extern "JS"
