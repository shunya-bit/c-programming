#include <stdio.h>

int main() {
  int arr[5] = {10, 20, 30, 40, 50};
  int temp;

  // Print before reversing
  printf("Before: ");
  for (int i = 0; i < 5; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  // Swap first with last, moving inward
  for (int i = 0; i < 5 / 2; i++) {
    temp = arr[i];
    arr[i] = arr[4 - i];
    arr[4 - i] = temp;
  }

  // Print after reversing
  printf("After: ");
  for (int i = 0; i < 5; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  return 0;
}
