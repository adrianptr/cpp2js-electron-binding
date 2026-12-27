// electron::SystemPreferences — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SystemPreferences : public node::events::EventEmitter {
  [[js::name("accessibilityDisplayShouldReduceTransparency")]] bool __accessibilityDisplayShouldReduceTransparency;
  [[js::name("effectiveAppearance")]] std::string __effectiveAppearance;
 public:
  js::Promise<bool> askForMediaAccess(const char *mediaType);
  bool canPromptTouchID();
  std::string getAccentColor();
  AnimationSettings *getAnimationSettings();
  std::string getColor(const char *color);
  std::string getEffectiveAppearance();
  std::string getMediaAccessStatus(const char *mediaType);
  std::string getSystemColor(const char *color);
  js::Value getUserDefault(const char *key, const js::Value &type);
  bool isSwipeTrackingFromScrollEventsEnabled();
  bool isTrustedAccessibilityClient(bool prompt);
  void postLocalNotification(const char *event, const js::Value &userInfo);
  void postNotification(const char *event, const js::Value &userInfo, bool deliverImmediately);
  void postNotification(const char *event, const js::Value &userInfo);
  void postWorkspaceNotification(const char *event, const js::Value &userInfo);
  js::Promise<js::Value> promptTouchID(const char *reason);
  void registerDefaults(const js::Value &defaults);
  void removeUserDefault(const char *key);
  void setUserDefault(const char *key, const js::Value &type, const js::Value &value);
  double subscribeLocalNotification(const js::Value &event, const js::Function<void(js::Value, js::Value, js::Value)> &callback);
  double subscribeLocalNotification(const js::Value &event, const js::Function<void(js::Value, js::Value)> &callback);
  double subscribeLocalNotification(const js::Value &event, const js::Function<void(js::Value)> &callback);
  double subscribeLocalNotification(const js::Value &event, const js::Function<void()> &callback);
  double subscribeNotification(const js::Value &event, const js::Function<void(js::Value, js::Value, js::Value)> &callback);
  double subscribeNotification(const js::Value &event, const js::Function<void(js::Value, js::Value)> &callback);
  double subscribeNotification(const js::Value &event, const js::Function<void(js::Value)> &callback);
  double subscribeNotification(const js::Value &event, const js::Function<void()> &callback);
  double subscribeWorkspaceNotification(const js::Value &event, const js::Function<void(js::Value, js::Value, js::Value)> &callback);
  double subscribeWorkspaceNotification(const js::Value &event, const js::Function<void(js::Value, js::Value)> &callback);
  double subscribeWorkspaceNotification(const js::Value &event, const js::Function<void(js::Value)> &callback);
  double subscribeWorkspaceNotification(const js::Value &event, const js::Function<void()> &callback);
  void unsubscribeLocalNotification(double id);
  void unsubscribeNotification(double id);
  void unsubscribeWorkspaceNotification(double id);
  bool accessibilityDisplayShouldReduceTransparency() const { return __accessibilityDisplayShouldReduceTransparency; }
  void setAccessibilityDisplayShouldReduceTransparency(bool v) { __accessibilityDisplayShouldReduceTransparency = v; }
  std::string effectiveAppearance() const { return __effectiveAppearance; }
};

}  // namespace electron
}  // extern "JS"
