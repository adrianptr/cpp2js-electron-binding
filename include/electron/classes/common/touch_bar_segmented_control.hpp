// electron::TouchBarSegmentedControl — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class TouchBarSegmentedControl : public js::Reference {
  [[js::name("mode")]] std::string __mode;
  [[js::name("segments")]] js::Array<SegmentedControlSegment *> __segments;
  [[js::name("segmentStyle")]] std::string __segmentStyle;
  [[js::name("selectedIndex")]] double __selectedIndex;
 public:
  std::string mode() const { return __mode; }
  void setMode(const char *v) { __mode = v; }
  inline js::Array<SegmentedControlSegment *> segments() const;
  void setSegments(const js::Array<SegmentedControlSegment *> &v) { __segments = v; }
  std::string segmentStyle() const { return __segmentStyle; }
  void setSegmentStyle(const char *v) { __segmentStyle = v; }
  int selectedIndex() const { return (int)__selectedIndex; }
  void setSelectedIndex(int v) { __selectedIndex = v; }
};

}  // namespace electron
}  // extern "JS"
