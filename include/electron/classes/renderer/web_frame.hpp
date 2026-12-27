// electron::WebFrame — part of <electron/renderer>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class WebFrame : public node::events::EventEmitter {
  [[js::name("firstChild")]] WebFrame *__firstChild;
  [[js::name("frameToken")]] std::string __frameToken;
  [[js::name("nextSibling")]] WebFrame *__nextSibling;
  [[js::name("opener")]] WebFrame *__opener;
  [[js::name("parent")]] WebFrame *__parent;
  [[js::name("routingId")]] double __routingId;
  [[js::name("top")]] WebFrame *__top;
 public:
  void clearCache();
  js::Promise<js::Value> executeJavaScript(const char *code, bool userGesture, const js::Function<void(js::Value, js::Value)> &callback);
  js::Promise<js::Value> executeJavaScript(const char *code, bool userGesture, const js::Function<void(js::Value)> &callback);
  js::Promise<js::Value> executeJavaScript(const char *code, bool userGesture, const js::Function<void()> &callback);
  js::Promise<js::Value> executeJavaScript(const char *code, bool userGesture);
  js::Promise<js::Value> executeJavaScript(const char *code);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts, bool userGesture, const js::Function<void(js::Value, js::Value)> &callback);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts, bool userGesture, const js::Function<void(js::Value)> &callback);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts, bool userGesture, const js::Function<void()> &callback);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts, bool userGesture);
  js::Promise<js::Value> executeJavaScriptInIsolatedWorld(double worldId, const js::Value &scripts);
  WebFrame *findFrameByName(const char *name);
  WebFrame *findFrameByRoutingId(double routingId);
  WebFrame *findFrameByToken(const char *frameToken);
  WebFrame *getFrameForSelector(const char *selector);
  js::Array<double> getIsolatedWorlds();
  ResourceUsage *getResourceUsage();
  js::Array<std::string> getWordSuggestions(const char *word);
  double getZoomFactor();
  double getZoomLevel();
  std::string insertCSS(const char *css, const js::Value &options);
  std::string insertCSS(const char *css);
  void insertText(const char *text);
  bool isWordMisspelled(const char *word);
  void removeInsertedCSS(const char *key);
  void setIsolatedWorldInfo(double worldId, const js::Value &info);
  void setSpellCheckProvider(const char *language, const js::Value &provider);
  void setVisualZoomLevelLimits(double minimumLevel, double maximumLevel);
  void setZoomFactor(double factor);
  void setZoomLevel(double level);
  inline WebFrame *firstChild() const;
  std::string frameToken() const { return __frameToken; }
  inline WebFrame *nextSibling() const;
  inline WebFrame *opener() const;
  inline WebFrame *parent() const;
  int routingId() const { return (int)__routingId; }
  inline WebFrame *top() const;
};

}  // namespace electron
}  // extern "JS"
