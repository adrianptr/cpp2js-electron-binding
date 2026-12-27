// electron::BrowserWindowConstructorOptions — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class BrowserWindowConstructorOptions : public js::Reference {
  [[js::name("accentColor")]] js::Value __accentColor;
  [[js::name("acceptFirstMouse")]] bool __acceptFirstMouse;
  [[js::name("alwaysOnTop")]] bool __alwaysOnTop;
  [[js::name("appShim")]] AppShimHost *__appShim;
  [[js::name("autoHideMenuBar")]] bool __autoHideMenuBar;
  [[js::name("backgroundColor")]] std::string __backgroundColor;
  [[js::name("backgroundMaterial")]] std::string __backgroundMaterial;
  [[js::name("center")]] bool __center;
  [[js::name("closable")]] bool __closable;
  [[js::name("darkTheme")]] bool __darkTheme;
  [[js::name("disableAutoHideCursor")]] bool __disableAutoHideCursor;
  [[js::name("enableLargerThanScreen")]] bool __enableLargerThanScreen;
  [[js::name("focusable")]] bool __focusable;
  [[js::name("frame")]] bool __frame;
  [[js::name("fullscreen")]] bool __fullscreen;
  [[js::name("fullscreenable")]] bool __fullscreenable;
  [[js::name("hasShadow")]] bool __hasShadow;
  [[js::name("height")]] double __height;
  [[js::name("hiddenInMissionControl")]] bool __hiddenInMissionControl;
  [[js::name("icon")]] js::Value __icon;
  [[js::name("kiosk")]] bool __kiosk;
  [[js::name("maxHeight")]] double __maxHeight;
  [[js::name("maximizable")]] bool __maximizable;
  [[js::name("maxWidth")]] double __maxWidth;
  [[js::name("minHeight")]] double __minHeight;
  [[js::name("minimizable")]] bool __minimizable;
  [[js::name("minWidth")]] double __minWidth;
  [[js::name("modal")]] bool __modal;
  [[js::name("movable")]] bool __movable;
  [[js::name("name")]] std::string __name;
  [[js::name("opacity")]] double __opacity;
  [[js::name("parent")]] BaseWindow *__parent;
  [[js::name("resizable")]] bool __resizable;
  [[js::name("roundedCorners")]] bool __roundedCorners;
  [[js::name("show")]] bool __show;
  [[js::name("simpleFullscreen")]] bool __simpleFullscreen;
  [[js::name("skipTaskbar")]] bool __skipTaskbar;
  [[js::name("tabbingIdentifier")]] std::string __tabbingIdentifier;
  [[js::name("thickFrame")]] bool __thickFrame;
  [[js::name("title")]] std::string __title;
  [[js::name("titleBarOverlay")]] js::Value __titleBarOverlay;
  [[js::name("titleBarStyle")]] std::string __titleBarStyle;
  [[js::name("trafficLightPosition")]] Point *__trafficLightPosition;
  [[js::name("transparent")]] bool __transparent;
  [[js::name("type")]] std::string __type;
  [[js::name("useContentSize")]] bool __useContentSize;
  [[js::name("vibrancy")]] std::string __vibrancy;
  [[js::name("visualEffectState")]] std::string __visualEffectState;
  [[js::name("width")]] double __width;
  [[js::name("windowStatePersistence")]] js::Value __windowStatePersistence;
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
  [[js::name("zoomToPageWidth")]] bool __zoomToPageWidth;
  [[js::name("paintWhenInitiallyHidden")]] bool __paintWhenInitiallyHidden;
  [[js::name("webPreferences")]] WebPreferences *__webPreferences;
 public:
  js::Value accentColor() const { return __accentColor; }
  void setAccentColor(const js::Value &v) { __accentColor = v; }
  bool acceptFirstMouse() const { return __acceptFirstMouse; }
  void setAcceptFirstMouse(bool v) { __acceptFirstMouse = v; }
  bool alwaysOnTop() const { return __alwaysOnTop; }
  void setAlwaysOnTop(bool v) { __alwaysOnTop = v; }
  inline AppShimHost *appShim() const;
  void setAppShim(AppShimHost *v) { __appShim = v; }
  bool autoHideMenuBar() const { return __autoHideMenuBar; }
  void setAutoHideMenuBar(bool v) { __autoHideMenuBar = v; }
  std::string backgroundColor() const { return __backgroundColor; }
  void setBackgroundColor(const char *v) { __backgroundColor = v; }
  std::string backgroundMaterial() const { return __backgroundMaterial; }
  void setBackgroundMaterial(const char *v) { __backgroundMaterial = v; }
  bool center() const { return __center; }
  void setCenter(bool v) { __center = v; }
  bool closable() const { return __closable; }
  void setClosable(bool v) { __closable = v; }
  bool darkTheme() const { return __darkTheme; }
  void setDarkTheme(bool v) { __darkTheme = v; }
  bool disableAutoHideCursor() const { return __disableAutoHideCursor; }
  void setDisableAutoHideCursor(bool v) { __disableAutoHideCursor = v; }
  bool enableLargerThanScreen() const { return __enableLargerThanScreen; }
  void setEnableLargerThanScreen(bool v) { __enableLargerThanScreen = v; }
  bool focusable() const { return __focusable; }
  void setFocusable(bool v) { __focusable = v; }
  bool frame() const { return __frame; }
  void setFrame(bool v) { __frame = v; }
  bool fullscreen() const { return __fullscreen; }
  void setFullscreen(bool v) { __fullscreen = v; }
  bool fullscreenable() const { return __fullscreenable; }
  void setFullscreenable(bool v) { __fullscreenable = v; }
  bool hasShadow() const { return __hasShadow; }
  void setHasShadow(bool v) { __hasShadow = v; }
  int height() const { return (int)__height; }
  void setHeight(int v) { __height = v; }
  bool hiddenInMissionControl() const { return __hiddenInMissionControl; }
  void setHiddenInMissionControl(bool v) { __hiddenInMissionControl = v; }
  js::Value icon() const { return __icon; }
  void setIcon(const js::Value &v) { __icon = v; }
  bool kiosk() const { return __kiosk; }
  void setKiosk(bool v) { __kiosk = v; }
  int maxHeight() const { return (int)__maxHeight; }
  void setMaxHeight(int v) { __maxHeight = v; }
  bool maximizable() const { return __maximizable; }
  void setMaximizable(bool v) { __maximizable = v; }
  int maxWidth() const { return (int)__maxWidth; }
  void setMaxWidth(int v) { __maxWidth = v; }
  int minHeight() const { return (int)__minHeight; }
  void setMinHeight(int v) { __minHeight = v; }
  bool minimizable() const { return __minimizable; }
  void setMinimizable(bool v) { __minimizable = v; }
  int minWidth() const { return (int)__minWidth; }
  void setMinWidth(int v) { __minWidth = v; }
  bool modal() const { return __modal; }
  void setModal(bool v) { __modal = v; }
  bool movable() const { return __movable; }
  void setMovable(bool v) { __movable = v; }
  std::string name() const { return __name; }
  void setName(const char *v) { __name = v; }
  double opacity() const { return __opacity; }
  void setOpacity(double v) { __opacity = v; }
  inline BaseWindow *parent() const;
  void setParent(BaseWindow *v) { __parent = v; }
  bool resizable() const { return __resizable; }
  void setResizable(bool v) { __resizable = v; }
  bool roundedCorners() const { return __roundedCorners; }
  void setRoundedCorners(bool v) { __roundedCorners = v; }
  bool show() const { return __show; }
  void setShow(bool v) { __show = v; }
  bool simpleFullscreen() const { return __simpleFullscreen; }
  void setSimpleFullscreen(bool v) { __simpleFullscreen = v; }
  bool skipTaskbar() const { return __skipTaskbar; }
  void setSkipTaskbar(bool v) { __skipTaskbar = v; }
  std::string tabbingIdentifier() const { return __tabbingIdentifier; }
  void setTabbingIdentifier(const char *v) { __tabbingIdentifier = v; }
  bool thickFrame() const { return __thickFrame; }
  void setThickFrame(bool v) { __thickFrame = v; }
  std::string title() const { return __title; }
  void setTitle(const char *v) { __title = v; }
  js::Value titleBarOverlay() const { return __titleBarOverlay; }
  void setTitleBarOverlay(const js::Value &v) { __titleBarOverlay = v; }
  std::string titleBarStyle() const { return __titleBarStyle; }
  void setTitleBarStyle(const char *v) { __titleBarStyle = v; }
  inline Point *trafficLightPosition() const;
  void setTrafficLightPosition(Point *v) { __trafficLightPosition = v; }
  bool transparent() const { return __transparent; }
  void setTransparent(bool v) { __transparent = v; }
  std::string type() const { return __type; }
  void setType(const char *v) { __type = v; }
  bool useContentSize() const { return __useContentSize; }
  void setUseContentSize(bool v) { __useContentSize = v; }
  std::string vibrancy() const { return __vibrancy; }
  void setVibrancy(const char *v) { __vibrancy = v; }
  std::string visualEffectState() const { return __visualEffectState; }
  void setVisualEffectState(const char *v) { __visualEffectState = v; }
  int width() const { return (int)__width; }
  void setWidth(int v) { __width = v; }
  js::Value windowStatePersistence() const { return __windowStatePersistence; }
  void setWindowStatePersistence(const js::Value &v) { __windowStatePersistence = v; }
  int x() const { return (int)__x; }
  void setX(int v) { __x = v; }
  int y() const { return (int)__y; }
  void setY(int v) { __y = v; }
  bool zoomToPageWidth() const { return __zoomToPageWidth; }
  void setZoomToPageWidth(bool v) { __zoomToPageWidth = v; }
  bool paintWhenInitiallyHidden() const { return __paintWhenInitiallyHidden; }
  void setPaintWhenInitiallyHidden(bool v) { __paintWhenInitiallyHidden = v; }
  inline WebPreferences *webPreferences() const;
  void setWebPreferences(WebPreferences *v) { __webPreferences = v; }
};

}  // namespace electron
}  // extern "JS"
