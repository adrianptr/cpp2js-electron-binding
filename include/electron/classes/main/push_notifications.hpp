// electron::PushNotifications — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class PushNotifications : public node::events::EventEmitter {
 public:
  js::Promise<std::string> registerForAPNSNotifications();
  void unregisterForAPNSNotifications();
};

}  // namespace electron
}  // extern "JS"
