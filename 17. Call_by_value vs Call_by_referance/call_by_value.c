#include <stdio.h>

int try_change(int formal_x);

int main() {
  int actual_x = 10;

  printf("--- Call by Value ---\n");
  printf("Before function call: actual_x = %d\n", actual_x);

  // Passing value (Actual argument) int formal parameter 'formal_x'
  int returned_val = try_change(actual_x);

  printf("Inside function it become: %d\n", returned_val);
  printf("After function call: actual_x = %d (unchanged)\n", actual_x);

  return 0;
}

int try_change(int formal_x) {
  formal_x = formal_x + 50; // Modified only the local copy
  return formal_x;
}
