// electron::DownloadItem — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class DownloadItem : public node::events::EventEmitter {
  [[js::name("savePath")]] std::string __savePath;
 public:
  void cancel();
  bool canResume();
  std::string getContentDisposition();
  double getCurrentBytesPerSecond();
  double getEndTime();
  std::string getETag();
  std::string getFilename();
  std::string getInitiatorOrigin();
  std::string getLastModifiedTime();
  std::string getMimeType();
  double getPercentComplete();
  double getReceivedBytes();
  SaveDialogOptions *getSaveDialogOptions();
  std::string getSavePath();
  double getStartTime();
  std::string getState();
  double getTotalBytes();
  std::string getURL();
  js::Array<std::string> getURLChain();
  bool hasUserGesture();
  bool isPaused();
  void pause();
  void resume();
  void setSaveDialogOptions(const js::Value &options);
  void setSavePath(const char *path);
  std::string savePath() const { return __savePath; }
};

}  // namespace electron
}  // extern "JS"
