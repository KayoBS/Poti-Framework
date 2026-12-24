#include <raylib.h>
#include "potifmw.hpp"

int main(void) {
  Window window(320, 320, 45, "Poti Framework Game");
  window.init();

  while(!WindowShouldClose()) {
    window.update();
  }

  window.close();

  return 0;
}
