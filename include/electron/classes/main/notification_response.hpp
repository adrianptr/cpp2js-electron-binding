// electron::NotificationResponse — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class NotificationResponse : public js::Reference {
  [[js::name("actionIdentifier")]] std::string __actionIdentifier;
  [[js::name("date")]] double __date;
  [[js::name("identifier")]] std::string __identifier;
  [[js::name("userInfo")]] js::Value __userInfo;
  [[js::name("userText")]] std::string __userText;
 public:
  std::string actionIdentifier() const { return __actionIdentifier; }
  void setActionIdentifier(const char *v) { __actionIdentifier = v; }
  double date() const { return __date; }
  void setDate(double v) { __date = v; }
  std::string identifier() const { return __identifier; }
  void setIdentifier(const char *v) { __identifier = v; }
  js::Value userInfo() const { return __userInfo; }
  void setUserInfo(const js::Value &v) { __userInfo = v; }
  std::string userText() const { return __userText; }
  void setUserText(const char *v) { __userText = v; }
};

}  // namespace electron
}  // extern "JS"
