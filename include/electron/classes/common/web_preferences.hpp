// electron::WebPreferences — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebPreferences : public js::Reference {
  [[js::name("accessibleTitle")]] std::string __accessibleTitle;
  [[js::name("additionalArguments")]] js::Array<std::string> __additionalArguments;
  [[js::name("allowRunningInsecureContent")]] bool __allowRunningInsecureContent;
  [[js::name("autoplayPolicy")]] std::string __autoplayPolicy;
  [[js::name("backgroundThrottling")]] bool __backgroundThrottling;
  [[js::name("contextIsolation")]] bool __contextIsolation;
  [[js::name("defaultEncoding")]] std::string __defaultEncoding;
  [[js::name("defaultFontFamily")]] DefaultFontFamily *__defaultFontFamily;
  [[js::name("defaultFontSize")]] double __defaultFontSize;
  [[js::name("defaultMonospaceFontSize")]] double __defaultMonospaceFontSize;
  [[js::name("devTools")]] bool __devTools;
  [[js::name("disableBlinkFeatures")]] std::string __disableBlinkFeatures;
  [[js::name("disableDialogs")]] bool __disableDialogs;
  [[js::name("disableHtmlFullscreenWindowResize")]] bool __disableHtmlFullscreenWindowResize;
  [[js::name("disableWakeLocks")]] bool __disableWakeLocks;
  [[js::name("enableBlinkFeatures")]] std::string __enableBlinkFeatures;
  [[js::name("enableDeprecatedPaste")]] bool __enableDeprecatedPaste;
  [[js::name("enablePreferredSizeMode")]] bool __enablePreferredSizeMode;
  [[js::name("enableWebSQL")]] bool __enableWebSQL;
  [[js::name("experimentalFeatures")]] bool __experimentalFeatures;
  [[js::name("focusOnNavigation")]] bool __focusOnNavigation;
  [[js::name("imageAnimationPolicy")]] std::string __imageAnimationPolicy;
  [[js::name("images")]] bool __images;
  [[js::name("javascript")]] bool __javascript;
  [[js::name("minimumFontSize")]] double __minimumFontSize;
  [[js::name("navigateOnDragDrop")]] bool __navigateOnDragDrop;
  [[js::name("nodeIntegration")]] bool __nodeIntegration;
  [[js::name("nodeIntegrationInSubFrames")]] bool __nodeIntegrationInSubFrames;
  [[js::name("nodeIntegrationInWorker")]] bool __nodeIntegrationInWorker;
  [[js::name("offscreen")]] js::Value __offscreen;
  [[js::name("partition")]] std::string __partition;
  [[js::name("plugins")]] bool __plugins;
  [[js::name("preload")]] std::string __preload;
  [[js::name("safeDialogs")]] bool __safeDialogs;
  [[js::name("safeDialogsMessage")]] std::string __safeDialogsMessage;
  [[js::name("sandbox")]] bool __sandbox;
  [[js::name("scrollBounce")]] bool __scrollBounce;
  [[js::name("session")]] Session *__session;
  [[js::name("spellcheck")]] bool __spellcheck;
  [[js::name("textAreasAreResizable")]] bool __textAreasAreResizable;
  [[js::name("transparent")]] bool __transparent;
  [[js::name("v8CacheOptions")]] std::string __v8CacheOptions;
  [[js::name("webgl")]] bool __webgl;
  [[js::name("webSecurity")]] bool __webSecurity;
  [[js::name("webviewTag")]] bool __webviewTag;
  [[js::name("zoomFactor")]] double __zoomFactor;
  [[js::name("zoomMode")]] std::string __zoomMode;
 public:
  std::string accessibleTitle() const { return __accessibleTitle; }
  void setAccessibleTitle(const char *v) { __accessibleTitle = v; }
  js::Array<std::string> additionalArguments() const { return __additionalArguments; }
  void setAdditionalArguments(const js::Array<std::string> &v) { __additionalArguments = v; }
  bool allowRunningInsecureContent() const { return __allowRunningInsecureContent; }
  void setAllowRunningInsecureContent(bool v) { __allowRunningInsecureContent = v; }
  std::string autoplayPolicy() const { return __autoplayPolicy; }
  void setAutoplayPolicy(const char *v) { __autoplayPolicy = v; }
  bool backgroundThrottling() const { return __backgroundThrottling; }
  void setBackgroundThrottling(bool v) { __backgroundThrottling = v; }
  bool contextIsolation() const { return __contextIsolation; }
  void setContextIsolation(bool v) { __contextIsolation = v; }
  std::string defaultEncoding() const { return __defaultEncoding; }
  void setDefaultEncoding(const char *v) { __defaultEncoding = v; }
  inline DefaultFontFamily *defaultFontFamily() const;
  void setDefaultFontFamily(DefaultFontFamily *v) { __defaultFontFamily = v; }
  double defaultFontSize() const { return __defaultFontSize; }
  void setDefaultFontSize(double v) { __defaultFontSize = v; }
  double defaultMonospaceFontSize() const { return __defaultMonospaceFontSize; }
  void setDefaultMonospaceFontSize(double v) { __defaultMonospaceFontSize = v; }
  bool devTools() const { return __devTools; }
  void setDevTools(bool v) { __devTools = v; }
  std::string disableBlinkFeatures() const { return __disableBlinkFeatures; }
  void setDisableBlinkFeatures(const char *v) { __disableBlinkFeatures = v; }
  bool disableDialogs() const { return __disableDialogs; }
  void setDisableDialogs(bool v) { __disableDialogs = v; }
  bool disableHtmlFullscreenWindowResize() const { return __disableHtmlFullscreenWindowResize; }
  void setDisableHtmlFullscreenWindowResize(bool v) { __disableHtmlFullscreenWindowResize = v; }
  bool disableWakeLocks() const { return __disableWakeLocks; }
  void setDisableWakeLocks(bool v) { __disableWakeLocks = v; }
  std::string enableBlinkFeatures() const { return __enableBlinkFeatures; }
  void setEnableBlinkFeatures(const char *v) { __enableBlinkFeatures = v; }
  bool enableDeprecatedPaste() const { return __enableDeprecatedPaste; }
  void setEnableDeprecatedPaste(bool v) { __enableDeprecatedPaste = v; }
  bool enablePreferredSizeMode() const { return __enablePreferredSizeMode; }
  void setEnablePreferredSizeMode(bool v) { __enablePreferredSizeMode = v; }
  bool enableWebSQL() const { return __enableWebSQL; }
  void setEnableWebSQL(bool v) { __enableWebSQL = v; }
  bool experimentalFeatures() const { return __experimentalFeatures; }
  void setExperimentalFeatures(bool v) { __experimentalFeatures = v; }
  bool focusOnNavigation() const { return __focusOnNavigation; }
  void setFocusOnNavigation(bool v) { __focusOnNavigation = v; }
  std::string imageAnimationPolicy() const { return __imageAnimationPolicy; }
  void setImageAnimationPolicy(const char *v) { __imageAnimationPolicy = v; }
  bool images() const { return __images; }
  void setImages(bool v) { __images = v; }
  bool javascript() const { return __javascript; }
  void setJavascript(bool v) { __javascript = v; }
  double minimumFontSize() const { return __minimumFontSize; }
  void setMinimumFontSize(double v) { __minimumFontSize = v; }
  bool navigateOnDragDrop() const { return __navigateOnDragDrop; }
  void setNavigateOnDragDrop(bool v) { __navigateOnDragDrop = v; }
  bool nodeIntegration() const { return __nodeIntegration; }
  void setNodeIntegration(bool v) { __nodeIntegration = v; }
  bool nodeIntegrationInSubFrames() const { return __nodeIntegrationInSubFrames; }
  void setNodeIntegrationInSubFrames(bool v) { __nodeIntegrationInSubFrames = v; }
  bool nodeIntegrationInWorker() const { return __nodeIntegrationInWorker; }
  void setNodeIntegrationInWorker(bool v) { __nodeIntegrationInWorker = v; }
  js::Value offscreen() const { return __offscreen; }
  void setOffscreen(const js::Value &v) { __offscreen = v; }
  std::string partition() const { return __partition; }
  void setPartition(const char *v) { __partition = v; }
  bool plugins() const { return __plugins; }
  void setPlugins(bool v) { __plugins = v; }
  std::string preload() const { return __preload; }
  void setPreload(const char *v) { __preload = v; }
  bool safeDialogs() const { return __safeDialogs; }
  void setSafeDialogs(bool v) { __safeDialogs = v; }
  std::string safeDialogsMessage() const { return __safeDialogsMessage; }
  void setSafeDialogsMessage(const char *v) { __safeDialogsMessage = v; }
  bool sandbox() const { return __sandbox; }
  void setSandbox(bool v) { __sandbox = v; }
  bool scrollBounce() const { return __scrollBounce; }
  void setScrollBounce(bool v) { __scrollBounce = v; }
  inline Session *session() const;
  void setSession(Session *v) { __session = v; }
  bool spellcheck() const { return __spellcheck; }
  void setSpellcheck(bool v) { __spellcheck = v; }
  bool textAreasAreResizable() const { return __textAreasAreResizable; }
  void setTextAreasAreResizable(bool v) { __textAreasAreResizable = v; }
  bool transparent() const { return __transparent; }
  void setTransparent(bool v) { __transparent = v; }
  std::string v8CacheOptions() const { return __v8CacheOptions; }
  void setV8CacheOptions(const char *v) { __v8CacheOptions = v; }
  bool webgl() const { return __webgl; }
  void setWebgl(bool v) { __webgl = v; }
  bool webSecurity() const { return __webSecurity; }
  void setWebSecurity(bool v) { __webSecurity = v; }
  bool webviewTag() const { return __webviewTag; }
  void setWebviewTag(bool v) { __webviewTag = v; }
  double zoomFactor() const { return __zoomFactor; }
  void setZoomFactor(double v) { __zoomFactor = v; }
  std::string zoomMode() const { return __zoomMode; }
  void setZoomMode(const char *v) { __zoomMode = v; }
};

}  // namespace electron
}  // extern "JS"
