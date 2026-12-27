#include <electron/main>
#include <node/path>
#include <cstdio>

int main() {
  electron::app()->whenReady().done([](js::Value) {
    electron::ipcMain()->handle("sum", [](electron::IpcMainInvokeEvent *event, js::Value terms) {
      return js::Value(terms.get("a").toInt() + terms.get("b").toInt());
    });
    electron::ipcMain()->on("report", [](electron::IpcMainEvent *event, js::Value sum) {
      printf("the sum is %d\n", sum.toInt());
      electron::app()->quit();
    });

    js::Object preferences;
    preferences.set("preload", node::path::join(electron::app()->getAppPath(), "Preload.js"));
    js::Object options;
    options.set("width", 800);
    options.set("height", 600);
    options.set("webPreferences", preferences);
    electron::BrowserWindow *window = new electron::BrowserWindow(options);

    electron::Rectangle *bounds = window->getBounds();
    printf("window %d x %d\n", bounds->width(), bounds->height());
    window->loadFile("index.html");
  });
}
