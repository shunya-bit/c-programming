#include <stdio.h>

int update_value(int *ptr_x);

int main() {
  int actual_x = 10;

  printf("--- Call by Referance ---\n");
  printf("Before function call: actual_x = %d\n", actual_x);

  // Passing address of actual_x into formal pointer parameter 'ptr_x'
  update_value(&actual_x);

  printf("After function call: actual_x = %d (modified)\n", actual_x);

  return 0;
}

int update_value(int *ptr_x) {
  if (ptr_x != NULL) {
    *ptr_x = *ptr_x + 50; // Modifies actual_x in main()
  }
  return 0;
}
