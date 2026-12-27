// electron::ResponseConstraint — part of <electron/utility>: include that header, not this file.
#pragma once

extern "JS" {
namespace [[js::requires("electron", 45), js::module("electron")]] electron {

class ResponseConstraint : public js::Reference {
 public:
};

}  // namespace electron
}  // extern "JS"
