// electron::WebContents — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class [[js::name("webContents")]] WebContents : public node::events::EventEmitter {
  [[js::name("audioMuted")]] bool __audioMuted;
  [[js::name("backgroundThrottling")]] bool __backgroundThrottling;
  [[js::name("caretBrowsingEnabled")]] bool __caretBrowsingEnabled;
  [[js::name("debugger")]] Debugger *__debugger;
  [[js::name("devToolsWebContents")]] WebContents *__devToolsWebContents;
  [[js::name("focusedFrame")]] WebFrameMain *__focusedFrame;
  [[js::name("frameRate")]] double __frameRate;
  [[js::name("hostWebContents")]] WebContents *__hostWebContents;
  [[js::name("id")]] double __id;
  [[js::name("ipc")]] IpcMain *__ipc;
  [[js::name("mainFrame")]] WebFrameMain *__mainFrame;
  [[js::name("navigationHistory")]] NavigationHistory *__navigationHistory;
  [[js::name("opener")]] WebFrameMain *__opener;
  [[js::name("session")]] Session *__session;
  [[js::name("userAgent")]] std::string __userAgent;
  [[js::name("zoomFactor")]] double __zoomFactor;
  [[js::name("zoomLevel")]] double __zoomLevel;
  [[js::name("zoomMode")]] std::string __zoomMode;
 public:
  static WebContents *fromDevToolsTargetId(const char *targetId);
  static WebContents *fromFrame(WebFrameMain *frame);
  static WebContents *fromId(double id);
  static js::Array<WebContents *> getAllWebContents();
  static WebContents *getFocusedWebContents();
  void addWorkSpace(const char *path);
  void adjustSelection(const js::Value &options);
  void beginFrameSubscription(bool onlyDirty, const js::Function<void(js::Value, js::Value)> &callback);
  void beginFrameSubscription(bool onlyDirty, const js::Function<void(js::Value)> &callback);
  void beginFrameSubscription(bool onlyDirty, const js::Function<void()> &callback);
  void beginFrameSubscription(const js::Function<void(js::Value, js::Value)> &callback);
  void beginFrameSubscription(const js::Function<void(js::Value)> &callback);
  void beginFrameSubscription(const js::Function<void()> &callback);
  bool canGoBack();
  bool canGoForward();
  bool canGoToOffset(double offset);
  js::Promise<NativeImage *> capturePage(const js::Value &rect, const js::Value &opts);
  js::Promise<NativeImage *> capturePage(const js::Value &rect);
  js::Promise<NativeImage *> capturePage();
  void centerSelection();
  void clearHistory();
  WebContents *clone();
  void close(const js::Value &opts);
  void close();
  void closeDevTools();
  void copy();
  void copyImageAt(double x, double y);
  void copyVideoFrameAt(double x, double y);
  void cut();
  [[js::name("delete")]] void delete_();
  void disableDeviceEmulation();
  void downloadURL(const char *url, const js::Value &options);
  void downloadURL(const char *url);
  void enableDeviceEmulation(const js::Value &parameters);
  void endFrameSubscription();
  js::Promise<js::Value> executeJavaScript(const char *code, bool userGesture);
  js::Promise<js::Value> executeJavaScript(const char *code);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts, bool userGesture);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts);
  double findInPage(const char *text, const js::Value &options);
  double findInPage(const char *text);
  void focus();
  void forcefullyCrashRenderer();
  js::Array<SharedWorkerInfo *> getAllSharedWorkers();
  bool getBackgroundThrottling();
  std::string getDevToolsTitle();
  double getFrameRate();
  std::string getMediaSourceId(WebContents *requestWebContents);
  std::string getOrCreateDevToolsTargetId();
  int getOSProcessId();
  js::Promise<js::Array<PrinterInfo *>> getPrintersAsync();
  int getProcessId();
  std::string getTitle();
  std::string getType();
  std::string getURL();
  std::string getUserAgent();
  std::string getWebRTCIPHandlingPolicy();
  WebRTCUDPPortRange *getWebRTCUDPPortRange();
  double getZoomFactor();
  double getZoomLevel();
  std::string getZoomMode();
  void goBack();
  void goForward();
  void goToIndex(double index);
  void goToOffset(double offset);
  js::Promise<std::string> insertCSS(const char *css, const js::Value &options);
  js::Promise<std::string> insertCSS(const char *css);
  js::Promise<js::Value> insertText(const char *text);
  void inspectElement(double x, double y);
  void inspectServiceWorker();
  void inspectSharedWorker();
  void inspectSharedWorkerById(const char *workerId);
  void invalidate();
  bool isAudioMuted();
  bool isBeingCaptured();
  bool isCaretBrowsingEnabled();
  bool isCrashed();
  bool isCurrentlyAudible();
  bool isDestroyed();
  bool isDevToolsFocused();
  bool isDevToolsOpened();
  bool isFocused();
  bool isLoading();
  bool isLoadingMainFrame();
  bool isOffscreen();
  bool isPainting();
  bool isWaitingForResponse();
  js::Promise<js::Value> loadFile(const char *filePath, const js::Value &options);
  js::Promise<js::Value> loadFile(const char *filePath);
  js::Promise<js::Value> loadURL(const char *url, const js::Value &options);
  js::Promise<js::Value> loadURL(const char *url);
  void openDevTools(const js::Value &options);
  void openDevTools();
  void paste();
  void pasteAndMatchStyle();
  void postMessage(const char *channel, const js::Value &message, const js::Array<MessagePortMain *> &transfer);
  void postMessage(const char *channel, const js::Value &message);
  void print(const js::Value &options, const js::Function<void(js::Value, js::Value)> &callback);
  void print(const js::Value &options, const js::Function<void(js::Value)> &callback);
  void print(const js::Value &options, const js::Function<void()> &callback);
  void print(const js::Value &options);
  void print();
  js::Promise<js::Value> printToPDF(const js::Value &options);
  void redo();
  void reload();
  void reloadIgnoringCache();
  js::Promise<js::Value> removeInsertedCSS(const char *key);
  void removeWorkSpace(const char *path);
  void replace(const char *text);
  void replaceMisspelling(const char *text);
  js::Promise<js::Value> savePage(const char *fullPath, const char *saveType);
  void saveVideoFrameAs(double x, double y);
  void scrollToBottom();
  void scrollToTop();
  void selectAll();
  template<class... A> void send(const char *channel, const A &... args);
  void sendInputEvent(const js::Value &inputEvent);
  template<class... A> void sendToFrame(const js::Value &frameId, const char *channel, const A &... args);
  void setAudioMuted(bool muted);
  void setBackgroundThrottling(bool allowed);
  void setCaretBrowsingEnabled(bool enabled);
  void setDevToolsTitle(const char *title);
  void setDevToolsWebContents(WebContents *devToolsWebContents);
  void setFrameRate(double fps);
  void setIgnoreMenuShortcuts(bool ignore);
  void setImageAnimationPolicy(const char *policy);
  void setUserAgent(const char *userAgent);
  js::Promise<js::Value> setVisualZoomLevelLimits(double minimumLevel, double maximumLevel);
  void setWebRTCIPHandlingPolicy(const char *policy);
  void setWebRTCUDPPortRange(const js::Value &udpPortRange);
  void setWindowOpenHandler(const js::Function<js::Value(js::Value)> &handler);
  void setWindowOpenHandler(const js::Function<js::Value()> &handler);
  void setZoomFactor(double factor);
  void setZoomLevel(double level);
  void setZoomMode(const char *mode);
  void showDefinitionForSelection();
  void startDrag(const js::Value &item);
  void startPainting();
  void stop();
  void stopFindInPage(const char *action);
  void stopPainting();
  js::Promise<js::Value> takeHeapSnapshot(const char *filePath);
  void toggleDevTools();
  void undo();
  void unselect();
  bool audioMuted() const { return __audioMuted; }
  bool backgroundThrottling() const { return __backgroundThrottling; }
  bool caretBrowsingEnabled() const { return __caretBrowsingEnabled; }
  inline Debugger *debugger() const;
  inline WebContents *devToolsWebContents() const;
  inline WebFrameMain *focusedFrame() const;
  double frameRate() const { return __frameRate; }
  inline WebContents *hostWebContents() const;
  int id() const { return (int)__id; }
  inline IpcMain *ipc() const;
  inline WebFrameMain *mainFrame() const;
  inline NavigationHistory *navigationHistory() const;
  inline WebFrameMain *opener() const;
  inline Session *session() const;
  std::string userAgent() const { return __userAgent; }
  double zoomFactor() const { return __zoomFactor; }
  double zoomLevel() const { return __zoomLevel; }
  std::string zoomMode() const { return __zoomMode; }
};

}  // namespace electron
}  // extern "JS"
