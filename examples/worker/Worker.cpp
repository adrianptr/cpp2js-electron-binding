#include <electron/utility>
#include <cstddef>

int main() {
  electron::parentPort()->on("message", [](js::Value event) {
    js::Array<int> terms(event.get("data"));
    int sum = 0;
    for (int i = 0; i < (int)terms.size(); i++) {
      sum += terms[i];
    }
    electron::parentPort()->postMessage(sum);
  });
}
