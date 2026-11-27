#include <stdio.h>

int triangular_pattern(int rows);
int reversed_triangular_pattern(int rows);

int main() {
  int choice, rows;

  printf("--- Star pattern Generator ---\n");
  printf("Enter 0 for Triangular Star Pattern\n");
  printf("Enter 1 for Reversed Triangular star Pattern\n");
  printf("Your choice: ");
  scanf("%d", &choice);

  if (choice != 0 && choice != 1) {
    printf("Invalid choice! Please enter 0 or 1.\n");
    return 0;
  }

  printf("Enter number of rows: ");
  scanf("%d", &rows);

  if (rows <= 0) {
    printf("Please enter a positive number of rows.\n");
    return 0;
  }

  switch (choice) {
  case 0:
    triangular_pattern(rows);
    break;
  case 1:
    reversed_triangular_pattern(rows);
    break;
  }

  return 0;
}

int triangular_pattern(int rows) {
  for (int i = 1; i <= rows; i++) {
    for (int j = 1; j <= i; j++) {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}

int reversed_triangular_pattern(int rows) {
  for (int i = rows; i >= 1; i--) {
    for (int j = 1; j <= i; j++) {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}
