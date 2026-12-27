#include <electron/renderer>

int main() {
  js::Value terms = js::Value::object();
  terms.set("a", 2);
  terms.set("b", 3);
  electron::ipcRenderer()->invoke("sum", terms).done([](js::Value sum) {
    electron::ipcRenderer()->send("report", sum);
  });
}
