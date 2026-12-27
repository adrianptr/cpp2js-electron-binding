#include <electron/main>
#include <cstdio>

static js::Value item(const char *id, const char *label) {
  js::Object options;
  options.set("id", id);
  options.set("label", label);
  return options;
}

int main() {
  electron::app()->whenReady().done([](js::Value) {
    js::Array<js::Value> entries;
    entries.push(item("open", "Open"));
    entries.push(item("save", "Save"));

    js::Object file;
    file.set("label", "File");
    file.set("submenu", entries);
    js::Array<js::Value> bar;
    bar.push(file);

    electron::Menu *menu = electron::Menu::buildFromTemplate(bar);
    electron::Menu::setApplicationMenu(menu);

    printf("menus: %d\n", (int)menu->items().size());
    electron::MenuItem *save = menu->getMenuItemById("save");
    printf("%s is enabled: %d\n", save->label().c_str(), save->enabled());
    save->setEnabled(false);
    printf("%s is enabled: %d\n", save->label().c_str(), save->enabled());
    electron::app()->quit();
  });
}
