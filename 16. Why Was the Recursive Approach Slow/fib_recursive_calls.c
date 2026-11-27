#include <stdio.h>

int fib_recursive(int n, int *calls);

int main() {
  int n, total_calls = 0;

  printf("--- Recursive Fibonacci & Call Count ---\n");
  printf("Enter n (e.g., 4 or 10): ");
  scanf("%d", &n);

  if (n < 0) {
    printf("Please enter a non-negative integer.\n");
  } else {
    int result = fib_recursive(n, &total_calls);
    printf("fib(%d) = %d\n", n, result);
    printf("Total recursive function calls made: %d\n", total_calls);
  }

  return 0;
}

int fib_recursive(int n, int *calls) {
  (*calls)++; // Count every time this function is entered

  // Base cases: fib(0) = 0, fib(1) = 1[cite: 12, 13]
  if (n == 0 || n == 1) {
    return n;
  }

  // Recursive case: branches into two calls[cite: 12]
  return fib_recursive(n - 1, calls) + fib_recursive(n - 2, calls);
}
