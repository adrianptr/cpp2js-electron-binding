// electron::Env — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Env : public js::Reference {
 public:
};

}  // namespace electron
}  // extern "JS"
