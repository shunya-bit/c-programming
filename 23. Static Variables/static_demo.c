#include <stdio.h>

int value = 100; // Global variable

int counter_demo() {
  int normal_count = 0;        // Reset every time counter_demo() runs.
  static int static_count = 0; // Initialized once to 0; keeps its value

  normal_count++;
  static_count++;

  printf("normal_count = %d | static_count = %d\n", normal_count, static_count);
  return static_count;
}

int precedence_demo(int value) { // Formal argument shadows global 'value'
  printf("Inside precedence_demo, parameter value = %d\n", value);
  return value;
}

int main() {
  int value = 50; // Local variable shadows global 'value' Inside main()

  printf("Local value in main = %d\n\n", value);

  counter_demo();
  counter_demo();
  counter_demo();

  printf("\n");
  precedence_demo(7);

  return 0;
}
