#include <electron/main>
#include <node/path>
#include <cstdio>

int main() {
  electron::app()->whenReady().done([](js::Value) {
    electron::UtilityProcess *child = electron::UtilityProcess::fork(
        node::path::join(electron::app()->getAppPath(), "Worker.js").c_str());

    child->on("message", [child](js::Value sum) {
      printf("the sum is %d\n", sum.toInt());
      child->kill();
      electron::app()->quit();
    });

    js::Array<int> terms;
    terms.push(2);
    terms.push(3);
    terms.push(4);
    child->postMessage(terms);
  });
}
