#include <stdint.h>
#include <stdio.h>

int calc_average_and_double_first(int arr[], int n);

int main() {
  int number[4] = {10, 20, 30, 40};

  printf("--- Array parameter ---\n");
  printf("Before function: number[0] = %d\n", number[0]);

  int avg = calc_average_and_double_first(number, 4);

  printf("Average returned: %d\n", avg);
  printf("After function: number[0] = %d (reflected in main)\n", number[0]);

  return 0;
}

int calc_average_and_double_first(int arr[], int n) {
  int sum = 0;

  // Modifying arr[0] updates number[0] in main()
  arr[0] = arr[0] * 2;

  for (int i = 0; i < n; i++) {
    sum = sum + arr[i];
  }

  return sum / n;
}
