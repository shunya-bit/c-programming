#include <stdio.h>

typedef unsigned int unit;
typedef float marks;

int main() {
  unit count = 15;
  marks score = 82.5f;

  printf("Count: %u\n", count);
  printf("Score: %.2f\n", score);

  return 0;
}
