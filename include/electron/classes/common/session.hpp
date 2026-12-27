// electron::Session — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class [[js::name("session")]] Session : public node::events::EventEmitter {
  [[js::name("defaultSession")]] static Session *__defaultSession;
  [[js::name("availableSpellCheckerLanguages")]] js::Array<std::string> __availableSpellCheckerLanguages;
  [[js::name("cookies")]] Cookies *__cookies;
  [[js::name("extensions")]] Extensions *__extensions;
  [[js::name("netLog")]] NetLog *__netLog;
  [[js::name("protocol")]] Protocol *__protocol;
  [[js::name("serviceWorkers")]] ServiceWorkers *__serviceWorkers;
  [[js::name("spellCheckerEnabled")]] bool __spellCheckerEnabled;
  [[js::name("storagePath")]] js::Value __storagePath;
  [[js::name("webRequest")]] WebRequest *__webRequest;
 public:
  static Session *fromPartition(const char *partition, const js::Value &options);
  static Session *fromPartition(const char *partition);
  static Session *fromPath(const char *path, const js::Value &options);
  static Session *fromPath(const char *path);
  bool addWordToSpellCheckerDictionary(const char *word);
  void allowNTLMCredentialsForDomains(const char *domains);
  js::Promise<js::Value> clearAuthCache();
  js::Promise<js::Value> clearCache();
  js::Promise<js::Value> clearCodeCaches(const js::Value &options);
  js::Promise<js::Value> clearData(const js::Value &options);
  js::Promise<js::Value> clearData();
  js::Promise<js::Value> clearHostResolverCache();
  js::Promise<js::Value> clearSharedDictionaryCache();
  js::Promise<js::Value> clearSharedDictionaryCacheForIsolationKey(const js::Value &options);
  js::Promise<js::Value> clearStorageData(const js::Value &options);
  js::Promise<js::Value> clearStorageData();
  js::Promise<js::Value> closeAllConnections();
  void createInterruptedDownload(const js::Value &options);
  void disableNetworkEmulation();
  void downloadURL(const char *url, const js::Value &options);
  void downloadURL(const char *url);
  void enableNetworkEmulation(const js::Value &options);
  js::Promise<js::Value> fetch(const js::Value &input, const js::Value &init);
  js::Promise<js::Value> fetch(const js::Value &input);
  void flushStorageData();
  js::Promise<js::Value> forceReloadProxyConfig();
  js::Array<Extension *> getAllExtensions();
  js::Promise<js::Value> getBlobData(const char *identifier);
  js::Promise<double> getCacheSize();
  Extension *getExtension(const char *extensionId);
  js::Array<std::string> getPreloads();
  js::Array<PreloadScript *> getPreloadScripts();
  js::Promise<js::Array<SharedDictionaryInfo *>> getSharedDictionaryInfo(const js::Value &options);
  js::Promise<js::Array<SharedDictionaryUsageInfo *>> getSharedDictionaryUsageInfo();
  js::Array<std::string> getSpellCheckerLanguages();
  js::Value getStoragePath();
  std::string getUserAgent();
  bool isPersistent();
  bool isSpellCheckerEnabled();
  js::Promise<js::Array<std::string>> listWordsInSpellCheckerDictionary();
  js::Promise<Extension *> loadExtension(const char *path, const js::Value &options);
  js::Promise<Extension *> loadExtension(const char *path);
  void preconnect(const js::Value &options);
  void registerLocalAIHandler(const js::Value &handler);
  std::string registerPreloadScript(const js::Value &script);
  void removeExtension(const char *extensionId);
  bool removeWordFromSpellCheckerDictionary(const char *word);
  js::Promise<ResolvedHost *> resolveHost(const char *host, const js::Value &options);
  js::Promise<ResolvedHost *> resolveHost(const char *host);
  js::Promise<std::string> resolveProxy(const char *url);
  void setBluetoothPairingHandler(const js::Value &handler);
  void setCertificateVerifyProc(const js::Value &proc);
  void setCodeCachePath(const char *path);
  void setDevicePermissionHandler(const js::Value &handler);
  void setDisplayMediaRequestHandler(const js::Value &handler, const js::Value &opts);
  void setDisplayMediaRequestHandler(const js::Value &handler);
  void setDownloadPath(const char *path);
  void setPermissionCheckHandler(const js::Value &handler);
  void setPermissionRequestHandler(const js::Value &handler);
  void setPreloads(const js::Array<std::string> &preloads);
  js::Promise<js::Value> setProxy(const js::Value &config);
  void setSpellCheckerDictionaryDownloadURL(const char *url);
  void setSpellCheckerEnabled(bool enable);
  void setSpellCheckerLanguages(const js::Array<std::string> &languages);
  void setSSLConfig(const js::Value &config);
  void setUSBProtectedClassesHandler(const js::Value &handler);
  void setUserAgent(const char *userAgent, const char *acceptLanguages);
  void setUserAgent(const char *userAgent);
  void unregisterPreloadScript(const char *id);
  static Session *defaultSession() { return __defaultSession; }
  static void setDefaultSession(Session *v) { __defaultSession = v; }
  js::Array<std::string> availableSpellCheckerLanguages() const { return __availableSpellCheckerLanguages; }
  inline Cookies *cookies() const;
  inline Extensions *extensions() const;
  inline NetLog *netLog() const;
  inline Protocol *protocol() const;
  inline ServiceWorkers *serviceWorkers() const;
  bool spellCheckerEnabled() const { return __spellCheckerEnabled; }
  js::Value storagePath() const { return __storagePath; }
  inline WebRequest *webRequest() const;
};

}  // namespace electron
}  // extern "JS"
