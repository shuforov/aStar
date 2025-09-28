#include "vec2.h"
#include "aStar.h"

int main() {
  std::vector<vec2> obsticles = {vec2(6,3), vec2(7,3), vec2(7,4)};
  pathFind(vec2(3,3), vec2(9,5), obsticles);
  return 0;
}

