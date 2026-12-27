// electron::BrowserWindow — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class BrowserWindow : public BaseWindow {
  [[js::name("accessibleTitle")]] std::string __accessibleTitle;
  [[js::name("autoHideMenuBar")]] bool __autoHideMenuBar;
  [[js::name("closable")]] bool __closable;
  [[js::name("documentEdited")]] bool __documentEdited;
  [[js::name("excludedFromShownWindowsMenu")]] bool __excludedFromShownWindowsMenu;
  [[js::name("focusable")]] bool __focusable;
  [[js::name("fullScreen")]] bool __fullScreen;
  [[js::name("fullScreenable")]] bool __fullScreenable;
  [[js::name("id")]] double __id;
  [[js::name("kiosk")]] bool __kiosk;
  [[js::name("maximizable")]] bool __maximizable;
  [[js::name("menuBarVisible")]] bool __menuBarVisible;
  [[js::name("minimizable")]] bool __minimizable;
  [[js::name("movable")]] bool __movable;
  [[js::name("representedFilename")]] std::string __representedFilename;
  [[js::name("resizable")]] bool __resizable;
  [[js::name("shadow")]] bool __shadow;
  [[js::name("simpleFullScreen")]] bool __simpleFullScreen;
  [[js::name("snapped")]] bool __snapped;
  [[js::name("tabbingIdentifier")]] std::string __tabbingIdentifier;
  [[js::name("title")]] std::string __title;
  [[js::name("visibleOnAllWorkspaces")]] bool __visibleOnAllWorkspaces;
  [[js::name("webContents")]] WebContents *__webContents;
 public:
  explicit BrowserWindow(const js::Value &options);
  BrowserWindow();
  static BrowserWindow *fromBrowserView(BrowserView *browserView);
  static BrowserWindow *fromId(double id);
  static BrowserWindow *fromWebContents(WebContents *webContents);
  static js::Array<BrowserWindow *> getAllWindows();
  static BrowserWindow *getFocusedWindow();
  void addBrowserView(BrowserView *browserView);
  void addTabbedWindow(BrowserWindow *browserWindow);
  void blur();
  void blurWebView();
  js::Promise<NativeImage *> capturePage(const js::Value &rect, const js::Value &opts);
  js::Promise<NativeImage *> capturePage(const js::Value &rect);
  js::Promise<NativeImage *> capturePage();
  void center();
  void close();
  void closeFilePreview();
  void destroy();
  void flashFrame(bool flag);
  void focus();
  void focusOnWebView();
  js::Value getAccentColor();
  std::string getBackgroundColor();
  Rectangle *getBounds();
  BrowserView *getBrowserView();
  js::Array<BrowserView *> getBrowserViews();
  js::Array<BrowserWindow *> getChildWindows();
  Rectangle *getContentBounds();
  js::Array<double> getContentSize();
  js::Array<double> getMaximumSize();
  std::string getMediaSourceId();
  js::Array<double> getMinimumSize();
  js::Value getNativeWindowHandle();
  Rectangle *getNormalBounds();
  double getOpacity();
  BrowserWindow *getParentWindow();
  js::Array<double> getPosition();
  std::string getRepresentedFilename();
  js::Array<double> getSize();
  std::string getTitle();
  Point *getWindowButtonPosition();
  bool hasShadow();
  void hide();
  void hookWindowMessage(double message, const js::Function<void(js::Value, js::Value)> &callback);
  void hookWindowMessage(double message, const js::Function<void(js::Value)> &callback);
  void hookWindowMessage(double message, const js::Function<void()> &callback);
  void invalidateShadow();
  bool isAlwaysOnTop();
  bool isClosable();
  bool isContentProtected();
  bool isDestroyed();
  bool isDocumentEdited();
  bool isEnabled();
  bool isFocusable();
  bool isFocused();
  bool isFullScreen();
  bool isFullScreenable();
  bool isHiddenInMissionControl();
  bool isKiosk();
  bool isMaximizable();
  bool isMaximized();
  bool isMenuBarAutoHide();
  bool isMenuBarVisible();
  bool isMinimizable();
  bool isMinimized();
  bool isModal();
  bool isMovable();
  bool isNormal();
  bool isResizable();
  bool isSimpleFullScreen();
  bool isSnapped();
  bool isTabletMode();
  bool isVisible();
  bool isVisibleOnAllWorkspaces();
  bool isWindowMessageHooked(double message);
  js::Promise<js::Value> loadFile(const char *filePath, const js::Value &options);
  js::Promise<js::Value> loadFile(const char *filePath);
  js::Promise<js::Value> loadURL(const char *url, const js::Value &options);
  js::Promise<js::Value> loadURL(const char *url);
  void maximize();
  void mergeAllWindows();
  void minimize();
  void moveAbove(const char *mediaSourceId);
  void moveTabToNewWindow();
  void moveTop();
  void previewFile(const char *path, const char *displayName);
  void previewFile(const char *path);
  void reload();
  void removeBrowserView(BrowserView *browserView);
  void removeMenu();
  void restore();
  void selectNextTab();
  void selectPreviousTab();
  void setAccentColor(const js::Value &accentColor);
  void setAlwaysOnTop(bool flag, const char *level, double relativeLevel);
  void setAlwaysOnTop(bool flag, const char *level);
  void setAlwaysOnTop(bool flag);
  void setAppDetails(const js::Value &options);
  void setAspectRatio(double aspectRatio, const js::Value &extraSize);
  void setAspectRatio(double aspectRatio);
  void setAutoHideCursor(bool autoHide);
  void setAutoHideMenuBar(bool hide);
  void setBackgroundColor(const char *backgroundColor);
  void setBackgroundMaterial(const char *material);
  void setBounds(const js::Value &bounds, bool animate);
  void setBounds(const js::Value &bounds);
  void setBrowserView(const js::Value &browserView);
  void setClosable(bool closable);
  void setContentBounds(const js::Value &bounds, bool animate);
  void setContentBounds(const js::Value &bounds);
  void setContentProtection(bool enable);
  void setContentSize(double width, double height, bool animate);
  void setContentSize(double width, double height);
  void setDocumentEdited(bool edited);
  void setEnabled(bool enable);
  void setFocusable(bool focusable);
  void setFullScreen(bool flag);
  void setFullScreenable(bool fullscreenable);
  void setHasShadow(bool hasShadow);
  void setHiddenInMissionControl(bool hidden);
  void setIcon(const js::Value &icon);
  void setIgnoreMouseEvents(bool ignore, const js::Value &options);
  void setIgnoreMouseEvents(bool ignore);
  void setKiosk(bool flag);
  void setMaximizable(bool maximizable);
  void setMaximumSize(double width, double height);
  void setMenu(const js::Value &menu);
  void setMenuBarVisibility(bool visible);
  void setMinimizable(bool minimizable);
  void setMinimumSize(double width, double height);
  void setMovable(bool movable);
  void setOpacity(double opacity);
  void setOverlayIcon(const js::Value &overlay, const char *description);
  void setParentWindow(const js::Value &parent);
  void setPosition(double x, double y, bool animate);
  void setPosition(double x, double y);
  void setProgressBar(double progress, const js::Value &options);
  void setProgressBar(double progress);
  void setRepresentedFilename(const char *filename);
  void setResizable(bool resizable);
  void setShape(const js::Value &rects);
  void setSheetOffset(double offsetY, double offsetX);
  void setSheetOffset(double offsetY);
  void setSimpleFullScreen(bool flag);
  void setSize(double width, double height, bool animate);
  void setSize(double width, double height);
  void setSkipTaskbar(bool skip);
  bool setThumbarButtons(const js::Value &buttons);
  void setThumbnailClip(const js::Value &region);
  void setThumbnailToolTip(const char *toolTip);
  void setTitle(const char *title);
  void setTitleBarOverlay(const js::Value &options);
  void setTopBrowserView(BrowserView *browserView);
  void setTouchBar(const js::Value &touchBar);
  void setVibrancy(const js::Value &type, const js::Value &options);
  void setVibrancy(const js::Value &type);
  void setVisibleOnAllWorkspaces(bool visible, const js::Value &options);
  void setVisibleOnAllWorkspaces(bool visible);
  void setWindowButtonPosition(const js::Value &position);
  void setWindowButtonVisibility(bool visible);
  void show();
  void showAllTabs();
  void showDefinitionForSelection();
  void showInactive();
  void toggleTabBar();
  void unhookAllWindowMessages();
  void unhookWindowMessage(double message);
  void unmaximize();
  std::string accessibleTitle() const { return __accessibleTitle; }
  void setAccessibleTitle(const char *v) { __accessibleTitle = v; }
  bool autoHideMenuBar() const { return __autoHideMenuBar; }
  bool closable() const { return __closable; }
  bool documentEdited() const { return __documentEdited; }
  bool excludedFromShownWindowsMenu() const { return __excludedFromShownWindowsMenu; }
  void setExcludedFromShownWindowsMenu(bool v) { __excludedFromShownWindowsMenu = v; }
  bool focusable() const { return __focusable; }
  bool fullScreen() const { return __fullScreen; }
  bool fullScreenable() const { return __fullScreenable; }
  int id() const { return (int)__id; }
  bool kiosk() const { return __kiosk; }
  bool maximizable() const { return __maximizable; }
  bool menuBarVisible() const { return __menuBarVisible; }
  void setMenuBarVisible(bool v) { __menuBarVisible = v; }
  bool minimizable() const { return __minimizable; }
  bool movable() const { return __movable; }
  std::string representedFilename() const { return __representedFilename; }
  bool resizable() const { return __resizable; }
  bool shadow() const { return __shadow; }
  void setShadow(bool v) { __shadow = v; }
  bool simpleFullScreen() const { return __simpleFullScreen; }
  bool snapped() const { return __snapped; }
  std::string tabbingIdentifier() const { return __tabbingIdentifier; }
  std::string title() const { return __title; }
  bool visibleOnAllWorkspaces() const { return __visibleOnAllWorkspaces; }
  inline WebContents *webContents() const;
};

}  // namespace electron
}  // extern "JS"
