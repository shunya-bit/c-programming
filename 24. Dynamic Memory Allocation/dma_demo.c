#include <stdio.h>
#include <stdlib.h>

int main() {
  int n = 3;

  // 1. malloc(): allocates raw heap memory (values are garbage until set)
  int *arr = (int *)malloc(n * sizeof(int));
  arr[0] = 10;
  arr[1] = 20;
  arr[2] = 30;

  printf("After malloc: ");
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  // 2. realloc(): grows the existing heap block to hold 5 ints
  n = 5;
  arr = (int *)realloc(arr, n * sizeof(int));
  arr[3] = 40;
  arr[4] = 50;

  printf("After realloc: ");
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");

  // Free the first dynamic array when done
  free(arr);

  // 3. calloc(): allocates 4 ints and initializes every slot to 0
  int *zeros = (int *)calloc(4, sizeof(int));

  printf("After calloc: ");
  for (int i = 0; i < 4; i++) {
    printf("%d ", zeros[i]);
  }
  printf("\n");

  // 4. free(): return heap memory back to the system
  free(zeros);

  return 0;
}
