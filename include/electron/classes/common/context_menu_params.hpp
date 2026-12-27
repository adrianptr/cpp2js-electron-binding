// electron::ContextMenuParams — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ContextMenuParams : public js::Reference {
  [[js::name("x")]] double __x;
  [[js::name("y")]] double __y;
  [[js::name("frame")]] WebFrameMain *__frame;
  [[js::name("linkURL")]] std::string __linkURL;
  [[js::name("linkText")]] std::string __linkText;
  [[js::name("pageURL")]] std::string __pageURL;
  [[js::name("frameURL")]] std::string __frameURL;
  [[js::name("srcURL")]] std::string __srcURL;
  [[js::name("mediaType")]] std::string __mediaType;
  [[js::name("hasImageContents")]] bool __hasImageContents;
  [[js::name("isEditable")]] bool __isEditable;
  [[js::name("selectionText")]] std::string __selectionText;
  [[js::name("titleText")]] std::string __titleText;
  [[js::name("altText")]] std::string __altText;
  [[js::name("suggestedFilename")]] std::string __suggestedFilename;
  [[js::name("selectionRect")]] Rectangle *__selectionRect;
  [[js::name("selectionStartOffset")]] double __selectionStartOffset;
  [[js::name("referrerPolicy")]] Referrer *__referrerPolicy;
  [[js::name("misspelledWord")]] std::string __misspelledWord;
  [[js::name("dictionarySuggestions")]] js::Array<std::string> __dictionarySuggestions;
  [[js::name("frameCharset")]] std::string __frameCharset;
  [[js::name("formControlType")]] std::string __formControlType;
  [[js::name("spellcheckEnabled")]] bool __spellcheckEnabled;
  [[js::name("menuSourceType")]] std::string __menuSourceType;
  [[js::name("mediaFlags")]] MediaFlags *__mediaFlags;
  [[js::name("editFlags")]] EditFlags *__editFlags;
 public:
  int x() const { return (int)__x; }
  void setX(int v) { __x = v; }
  int y() const { return (int)__y; }
  void setY(int v) { __y = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
  std::string linkURL() const { return __linkURL; }
  void setLinkURL(const char *v) { __linkURL = v; }
  std::string linkText() const { return __linkText; }
  void setLinkText(const char *v) { __linkText = v; }
  std::string pageURL() const { return __pageURL; }
  void setPageURL(const char *v) { __pageURL = v; }
  std::string frameURL() const { return __frameURL; }
  void setFrameURL(const char *v) { __frameURL = v; }
  std::string srcURL() const { return __srcURL; }
  void setSrcURL(const char *v) { __srcURL = v; }
  std::string mediaType() const { return __mediaType; }
  void setMediaType(const char *v) { __mediaType = v; }
  bool hasImageContents() const { return __hasImageContents; }
  void setHasImageContents(bool v) { __hasImageContents = v; }
  bool isEditable() const { return __isEditable; }
  void setIsEditable(bool v) { __isEditable = v; }
  std::string selectionText() const { return __selectionText; }
  void setSelectionText(const char *v) { __selectionText = v; }
  std::string titleText() const { return __titleText; }
  void setTitleText(const char *v) { __titleText = v; }
  std::string altText() const { return __altText; }
  void setAltText(const char *v) { __altText = v; }
  std::string suggestedFilename() const { return __suggestedFilename; }
  void setSuggestedFilename(const char *v) { __suggestedFilename = v; }
  inline Rectangle *selectionRect() const;
  void setSelectionRect(Rectangle *v) { __selectionRect = v; }
  double selectionStartOffset() const { return __selectionStartOffset; }
  void setSelectionStartOffset(double v) { __selectionStartOffset = v; }
  inline Referrer *referrerPolicy() const;
  void setReferrerPolicy(Referrer *v) { __referrerPolicy = v; }
  std::string misspelledWord() const { return __misspelledWord; }
  void setMisspelledWord(const char *v) { __misspelledWord = v; }
  js::Array<std::string> dictionarySuggestions() const { return __dictionarySuggestions; }
  void setDictionarySuggestions(const js::Array<std::string> &v) { __dictionarySuggestions = v; }
  std::string frameCharset() const { return __frameCharset; }
  void setFrameCharset(const char *v) { __frameCharset = v; }
  std::string formControlType() const { return __formControlType; }
  void setFormControlType(const char *v) { __formControlType = v; }
  bool spellcheckEnabled() const { return __spellcheckEnabled; }
  void setSpellcheckEnabled(bool v) { __spellcheckEnabled = v; }
  std::string menuSourceType() const { return __menuSourceType; }
  void setMenuSourceType(const char *v) { __menuSourceType = v; }
  inline MediaFlags *mediaFlags() const;
  void setMediaFlags(MediaFlags *v) { __mediaFlags = v; }
  inline EditFlags *editFlags() const;
  void setEditFlags(EditFlags *v) { __editFlags = v; }
};

}  // namespace electron
}  // extern "JS"
