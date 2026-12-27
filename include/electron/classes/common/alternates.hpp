// electron::Alternates — part of <electron/__common>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class Alternates : public js::Reference {
 public:
};

}  // namespace electron
}  // extern "JS"
