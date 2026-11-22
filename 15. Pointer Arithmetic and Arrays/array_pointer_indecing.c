#include <stdio.h>

int main() {
  int arr[5] = {5, 10, 15, 20, 25};
  printf("--- Array Indexing vd *(arr + i) ---\n");
  for (int i = 0; i < 5; i++) {
    printf("Index %d -> arr[%d] = %d | *(arr + %d) = %d | address = %p\n", i, i,
           arr[i], i, *(arr + i), (arr + i));
  }

  return 0;
}
