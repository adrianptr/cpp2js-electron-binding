// electron::EditFlags — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class EditFlags : public js::Reference {
  [[js::name("canUndo")]] bool __canUndo;
  [[js::name("canRedo")]] bool __canRedo;
  [[js::name("canCut")]] bool __canCut;
  [[js::name("canCopy")]] bool __canCopy;
  [[js::name("canPaste")]] bool __canPaste;
  [[js::name("canDelete")]] bool __canDelete;
  [[js::name("canSelectAll")]] bool __canSelectAll;
  [[js::name("canEditRichly")]] bool __canEditRichly;
 public:
  bool canUndo() const { return __canUndo; }
  void setCanUndo(bool v) { __canUndo = v; }
  bool canRedo() const { return __canRedo; }
  void setCanRedo(bool v) { __canRedo = v; }
  bool canCut() const { return __canCut; }
  void setCanCut(bool v) { __canCut = v; }
  bool canCopy() const { return __canCopy; }
  void setCanCopy(bool v) { __canCopy = v; }
  bool canPaste() const { return __canPaste; }
  void setCanPaste(bool v) { __canPaste = v; }
  bool canDelete() const { return __canDelete; }
  void setCanDelete(bool v) { __canDelete = v; }
  bool canSelectAll() const { return __canSelectAll; }
  void setCanSelectAll(bool v) { __canSelectAll = v; }
  bool canEditRichly() const { return __canEditRichly; }
  void setCanEditRichly(bool v) { __canEditRichly = v; }
};

}  // namespace electron
}  // extern "JS"
