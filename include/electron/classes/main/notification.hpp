// electron::Notification — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Notification : public node::events::EventEmitter {
  [[js::name("actions")]] js::Array<NotificationAction *> __actions;
  [[js::name("body")]] std::string __body;
  [[js::name("closeButtonText")]] std::string __closeButtonText;
  [[js::name("groupId")]] std::string __groupId;
  [[js::name("groupTitle")]] std::string __groupTitle;
  [[js::name("hasReply")]] bool __hasReply;
  [[js::name("id")]] std::string __id;
  [[js::name("replyPlaceholder")]] std::string __replyPlaceholder;
  [[js::name("silent")]] bool __silent;
  [[js::name("sound")]] std::string __sound;
  [[js::name("subtitle")]] std::string __subtitle;
  [[js::name("timeoutType")]] std::string __timeoutType;
  [[js::name("title")]] std::string __title;
  [[js::name("toastXml")]] std::string __toastXml;
  [[js::name("urgency")]] std::string __urgency;
 public:
  explicit Notification(const js::Value &options);
  Notification();
  static js::Promise<js::Array<Notification *>> getHistory();
  static void handleActivation(const js::Function<void(js::Value)> &callback);
  static void handleActivation(const js::Function<void()> &callback);
  static bool isSupported();
  static void remove(const js::Value &id);
  static void removeAll();
  static void removeGroup(const char *groupId);
  void close();
  void show();
  inline js::Array<NotificationAction *> actions() const;
  void setActions(const js::Array<NotificationAction *> &v) { __actions = v; }
  std::string body() const { return __body; }
  void setBody(const char *v) { __body = v; }
  std::string closeButtonText() const { return __closeButtonText; }
  void setCloseButtonText(const char *v) { __closeButtonText = v; }
  std::string groupId() const { return __groupId; }
  std::string groupTitle() const { return __groupTitle; }
  bool hasReply() const { return __hasReply; }
  void setHasReply(bool v) { __hasReply = v; }
  std::string id() const { return __id; }
  std::string replyPlaceholder() const { return __replyPlaceholder; }
  void setReplyPlaceholder(const char *v) { __replyPlaceholder = v; }
  bool silent() const { return __silent; }
  void setSilent(bool v) { __silent = v; }
  std::string sound() const { return __sound; }
  void setSound(const char *v) { __sound = v; }
  std::string subtitle() const { return __subtitle; }
  void setSubtitle(const char *v) { __subtitle = v; }
  std::string timeoutType() const { return __timeoutType; }
  void setTimeoutType(const char *v) { __timeoutType = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  std::string toastXml() const { return __toastXml; }
  void setToastXml(const char *v) { __toastXml = v; }
  std::string urgency() const { return __urgency; }
  void setUrgency(const char *v) { __urgency = v; }
};

}  // namespace electron
}  // extern "JS"
