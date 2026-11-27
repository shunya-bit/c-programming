#include <stdio.h>

int fib_iterative(int n, int *steps);

int main() {
  int n, total_steps = 0;

  printf("--- Iterative Fibonacci & Step Count ---\n");
  printf("Enter n (e.g., 4 or 10): ");
  scanf("%d", &n);

  if (n < 0) {
    printf("Please enter a non-negative integer.\n");
  } else {
    int result = fib_iterative(n, &total_steps);
    printf("fib(%d) = %d\n", n, result);
    printf("Total loop iterations: %d\n", total_steps);
  }

  return 0;
}

int fib_iterative(int n, int *steps) {
  if (n == 0 || n == 1) {
    return n;
  }

  int prev2 = 0; // fib(0)
  int prev1 = 1; // fib(1)
  int current = 0;

  for (int i = 2; i <= n; i++) {
    (*steps)++;
    current = prev1 + prev2;
    prev2 = prev1;
    prev1 = current;
  }

  return current;
}
