#include <electron/main>
#include <cstdio>
#include <string>

int main() {
  electron::app()->whenReady().done([](js::Value) {
    electron::clipboard()->writeText("copied from C++").done([](js::Value) {
      electron::clipboard()->readText().done([](std::string text) {
        printf("clipboard: %s\n", text.c_str());
        electron::app()->quit();
      });
    });
  });
}
