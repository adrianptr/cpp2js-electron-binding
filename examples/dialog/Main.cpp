#include <electron/main>
#include <cstdio>

int main() {
  electron::app()->whenReady().done([](js::Value) {
    js::Array<js::Value> buttons;
    buttons.push("Keep");
    buttons.push("Delete");

    js::Object options;
    options.set("message", "Delete the draft?");
    options.set("buttons", buttons);
    electron::dialog()->showMessageBox(options).done([](electron::MessageBoxReturnValue *answer) {
      printf("button %d\n", (int)answer->response());
      electron::app()->quit();
    });
  });
}
