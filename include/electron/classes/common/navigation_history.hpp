// electron::NavigationHistory — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NavigationHistory : public js::Reference {
 public:
  bool canGoBack();
  bool canGoForward();
  bool canGoToOffset(double offset);
  void clear();
  int getActiveIndex();
  js::Array<NavigationEntry *> getAllEntries();
  NavigationEntry *getEntryAtIndex(double index);
  void goBack();
  void goForward();
  void goToIndex(double index);
  void goToOffset(double offset);
  double length();
  bool removeEntryAtIndex(double index);
  js::Promise<js::Value> restore(const js::Value &options);
};

}  // namespace electron
}  // extern "JS"
