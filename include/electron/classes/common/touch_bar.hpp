// electron::TouchBar — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBar : public js::Reference {
  [[js::name("escapeItem")]] js::Value __escapeItem;
 public:
  explicit TouchBar(const js::Value &options);
  js::Value escapeItem() const { return __escapeItem; }
  void setEscapeItem(const js::Value &v) { __escapeItem = v; }
  static inline TouchBarButton *createButton(const js::Value &options);
  static inline TouchBarColorPicker *createColorPicker(const js::Value &options);
  static inline TouchBarGroup *createGroup(const js::Value &options);
  static inline TouchBarLabel *createLabel(const js::Value &options);
  static inline TouchBarOtherItemsProxy *createOtherItemsProxy();
  static inline TouchBarPopover *createPopover(const js::Value &options);
  static inline TouchBarScrubber *createScrubber(const js::Value &options);
  static inline TouchBarSegmentedControl *createSegmentedControl(const js::Value &options);
  static inline TouchBarSlider *createSlider(const js::Value &options);
  static inline TouchBarSpacer *createSpacer(const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
