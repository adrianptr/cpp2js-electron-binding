// electron::SelectWebauthnAccountDetails — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class SelectWebauthnAccountDetails : public js::Reference {
  [[js::name("relyingPartyId")]] std::string __relyingPartyId;
  [[js::name("accounts")]] js::Array<WebAuthnAccount *> __accounts;
  [[js::name("frame")]] WebFrameMain *__frame;
 public:
  std::string relyingPartyId() const { return __relyingPartyId; }
  void setRelyingPartyId(const char *v) { __relyingPartyId = v; }
  inline js::Array<WebAuthnAccount *> accounts() const;
  void setAccounts(const js::Array<WebAuthnAccount *> &v) { __accounts = v; }
  inline WebFrameMain *frame() const;
  void setFrame(WebFrameMain *v) { __frame = v; }
};

}  // namespace electron
}  // extern "JS"
