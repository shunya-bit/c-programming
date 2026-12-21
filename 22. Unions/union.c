#include <stdio.h>

struct StudentStruct {
  float marks;
  int id;
};

union StudentUnion {
  float marks;
  int id;
};

int main() {
  struct StudentStruct s1;
  union StudentUnion u1;

  // 1. Compare sizes
  printf("Size of struct: %zu bytes\n", sizeof(s1));
  printf("Size of union: %zu bytes\n\n", sizeof(u1));

  // 2. Assign one member at a time in the union
  u1.id = 101;
  printf("After setting id: %d\n", u1.id);

  u1.marks = 85.5f;
  printf("After setting marks: %.2f\n", u1.marks);

  // Notice that u1.id is no longer 101 because memory is shared
  printf("u1.id now (corrupted): %d\n", u1.id);

  return 0;
}
