#include <stdio.h>

int sum_using_pointer(int *ptr, int n);

int main() {
  int arr[3] = {1, 2, 3};

  printf("--- Base adress pointer ---\n");
  printf("*(arr + 0) = %d, *(arr + 1) = %d, *(arr + 2) = %d\n", *(arr + 0),
         *(arr + 1), *(arr + 2));

  int total = sum_using_pointer(arr, 3);
  printf("Sum calculated via pointer arithmetic: %d\n", total);

  return 0;
}

int sum_using_pointer(int *ptr, int n) {
  int sum = 0;

  for (int i = 0; i < n; i++) {
    sum = sum + *(ptr + i);
  }

  return sum;
}
