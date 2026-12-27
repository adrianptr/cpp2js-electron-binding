// electron::App — part of <electron/main>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class App : public node::events::EventEmitter {
  [[js::name("accessibilitySupportEnabled")]] bool __accessibilitySupportEnabled;
  [[js::name("applicationMenu")]] Menu *__applicationMenu;
  [[js::name("badgeCount")]] double __badgeCount;
  [[js::name("commandLine")]] CommandLine *__commandLine;
  [[js::name("dock")]] Dock *__dock;
  [[js::name("isPackaged")]] bool __isPackaged;
  [[js::name("name")]] std::string __name;
  [[js::name("runningUnderARM64Translation")]] bool __runningUnderARM64Translation;
  [[js::name("toastActivatorCLSID")]] std::string __toastActivatorCLSID;
  [[js::name("userAgentFallback")]] std::string __userAgentFallback;
 public:
  void addRecentDocument(const char *path);
  void clearRecentDocuments();
  void configureHostResolver(const js::Value &options);
  void configureWebAuthn(const js::Value &options);
  void disableDomainBlockingFor3DAPIs();
  void disableHardwareAcceleration();
  void enableSandbox();
  void exit(double exitCode);
  void exit();
  void focus(const js::Value &options);
  void focus();
  js::Array<std::string> getAccessibilitySupportFeatures();
  js::Promise<ApplicationInfoForProtocolReturnValue *> getApplicationInfoForProtocol(const char *url);
  std::string getApplicationNameForProtocol(const char *url);
  js::Array<ProcessMetric *> getAppMetrics();
  std::string getAppPath();
  int getBadgeCount();
  std::string getCurrentActivityType();
  js::Promise<NativeImage *> getFileIcon(const char *path, const js::Value &options);
  js::Promise<NativeImage *> getFileIcon(const char *path);
  GPUFeatureStatus *getGPUFeatureStatus();
  js::Promise<js::Value> getGPUInfo(const char *infoType);
  JumpListSettings *getJumpListSettings();
  std::string getLocale();
  std::string getLocaleCountryCode();
  LoginItemSettings *getLoginItemSettings(const js::Value &options);
  LoginItemSettings *getLoginItemSettings();
  std::string getName();
  std::string getPath(const char *name);
  js::Array<std::string> getPreferredSystemLanguages();
  js::Array<std::string> getRecentDocuments();
  std::string getSystemLocale();
  std::string getVersion();
  bool hasSingleInstanceLock();
  void hide();
  void importCertificate(const js::Value &options, const js::Function<void(js::Value)> &callback);
  void importCertificate(const js::Value &options, const js::Function<void()> &callback);
  void invalidateCurrentActivity();
  bool isAccessibilitySupportEnabled();
  bool isActive();
  bool isDefaultProtocolClient(const char *protocol, const char *path, const js::Array<std::string> &args);
  bool isDefaultProtocolClient(const char *protocol, const char *path);
  bool isDefaultProtocolClient(const char *protocol);
  bool isEmojiPanelSupported();
  bool isHardwareAccelerationEnabled();
  bool isHidden();
  bool isInApplicationsFolder();
  bool isReady();
  bool isSecureKeyboardEntryEnabled();
  bool moveToApplicationsFolder(const js::Value &options);
  bool moveToApplicationsFolder();
  void quit();
  void relaunch(const js::Value &options);
  void relaunch();
  void releaseSingleInstanceLock();
  bool removeAsDefaultProtocolClient(const char *protocol, const char *path, const js::Array<std::string> &args);
  bool removeAsDefaultProtocolClient(const char *protocol, const char *path);
  bool removeAsDefaultProtocolClient(const char *protocol);
  bool requestSingleInstanceLock(const js::Value &additionalData);
  bool requestSingleInstanceLock();
  void resignCurrentActivity();
  js::Promise<std::string> resolveProxy(const char *url);
  void setAboutPanelOptions(const js::Value &options);
  void setAccessibilitySupportEnabled(bool enabled);
  void setAccessibilitySupportFeatures(const js::Array<std::string> &features);
  void setActivationPolicy(const char *policy);
  void setAppLogsPath(const char *path);
  void setAppLogsPath();
  void setAppUserModelId(const char *id);
  bool setAsDefaultProtocolClient(const char *protocol, const char *path, const js::Array<std::string> &args);
  bool setAsDefaultProtocolClient(const char *protocol, const char *path);
  bool setAsDefaultProtocolClient(const char *protocol);
  bool setBadgeCount(double count);
  bool setBadgeCount();
  void setClientCertRequestPasswordHandler(const js::Function<js::Value(js::Value)> &handler);
  void setClientCertRequestPasswordHandler(const js::Function<js::Value()> &handler);
  void setDesktopName(const char *name);
  std::string setJumpList(const js::Value &categories);
  void setLoginItemSettings(const js::Value &settings);
  void setName(const char *name);
  void setPath(const char *name, const char *path);
  js::Promise<js::Value> setProxy(const js::Value &config);
  void setSecureKeyboardEntryEnabled(bool enabled);
  void setToastActivatorCLSID(const char *id);
  void setUserActivity(const char *type, const js::Value &userInfo, const char *webpageURL);
  void setUserActivity(const char *type, const js::Value &userInfo);
  bool setUserTasks(const js::Value &tasks);
  void show();
  void showAboutPanel();
  void showEmojiPanel();
  js::Value startAccessingSecurityScopedResource(const char *bookmarkData);
  void startAppShimServer(const js::Value &options);
  void startAppShimServer();
  void stopAppShimServer();
  void updateCurrentActivity(const char *type, const js::Value &userInfo);
  js::Promise<js::Value> whenReady();
  bool accessibilitySupportEnabled() const { return __accessibilitySupportEnabled; }
  inline Menu *applicationMenu() const;
  void setApplicationMenu(Menu *v) { __applicationMenu = v; }
  int badgeCount() const { return (int)__badgeCount; }
  inline CommandLine *commandLine() const;
  inline Dock *dock() const;
  bool isPackaged() const { return __isPackaged; }
  std::string name() const { return __name; }
  bool runningUnderARM64Translation() const { return __runningUnderARM64Translation; }
  std::string toastActivatorCLSID() const { return __toastActivatorCLSID; }
  std::string userAgentFallback() const { return __userAgentFallback; }
  void setUserAgentFallback(const char *v) { __userAgentFallback = v; }
};

}  // namespace electron
}  // extern "JS"
