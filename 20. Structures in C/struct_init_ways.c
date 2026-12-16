#include <stdio.h>

struct Employee {
  int id;
  float marks;
};

int main() {
  // Way 1: Declare first, then assign each using '.'
  struct Employee e1;
  e1.id = 01;
  e1.marks = 35.5f;

  // Way 2: Initialize right when declaring using braces
  struct Employee e2 = {02, 45.55f};

  printf("--- Employee 1 (Member-by-Member) ---\n");
  printf("ID: %d\n", e1.id);
  printf("Marks: %.2f\n", e1.marks);

  printf("\n--- Employee 2 (Braces Initialize) ---\n");
  printf("ID: %d\n", e2.id);
  printf("Marks: %.2f\n", e2.marks);

  return 0;
}
