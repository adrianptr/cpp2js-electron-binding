// electron::MediaFlags — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class MediaFlags : public js::Reference {
  [[js::name("inError")]] bool __inError;
  [[js::name("isPaused")]] bool __isPaused;
  [[js::name("isMuted")]] bool __isMuted;
  [[js::name("hasAudio")]] bool __hasAudio;
  [[js::name("isLooping")]] bool __isLooping;
  [[js::name("isControlsVisible")]] bool __isControlsVisible;
  [[js::name("canToggleControls")]] bool __canToggleControls;
  [[js::name("canPrint")]] bool __canPrint;
  [[js::name("canSave")]] bool __canSave;
  [[js::name("canShowPictureInPicture")]] bool __canShowPictureInPicture;
  [[js::name("isShowingPictureInPicture")]] bool __isShowingPictureInPicture;
  [[js::name("canRotate")]] bool __canRotate;
  [[js::name("canLoop")]] bool __canLoop;
 public:
  bool inError() const { return __inError; }
  void setInError(bool v) { __inError = v; }
  bool isPaused() const { return __isPaused; }
  void setIsPaused(bool v) { __isPaused = v; }
  bool isMuted() const { return __isMuted; }
  void setIsMuted(bool v) { __isMuted = v; }
  bool hasAudio() const { return __hasAudio; }
  void setHasAudio(bool v) { __hasAudio = v; }
  bool isLooping() const { return __isLooping; }
  void setIsLooping(bool v) { __isLooping = v; }
  bool isControlsVisible() const { return __isControlsVisible; }
  void setIsControlsVisible(bool v) { __isControlsVisible = v; }
  bool canToggleControls() const { return __canToggleControls; }
  void setCanToggleControls(bool v) { __canToggleControls = v; }
  bool canPrint() const { return __canPrint; }
  void setCanPrint(bool v) { __canPrint = v; }
  bool canSave() const { return __canSave; }
  void setCanSave(bool v) { __canSave = v; }
  bool canShowPictureInPicture() const { return __canShowPictureInPicture; }
  void setCanShowPictureInPicture(bool v) { __canShowPictureInPicture = v; }
  bool isShowingPictureInPicture() const { return __isShowingPictureInPicture; }
  void setIsShowingPictureInPicture(bool v) { __isShowingPictureInPicture = v; }
  bool canRotate() const { return __canRotate; }
  void setCanRotate(bool v) { __canRotate = v; }
  bool canLoop() const { return __canLoop; }
  void setCanLoop(bool v) { __canLoop = v; }
};

}  // namespace electron
}  // extern "JS"
