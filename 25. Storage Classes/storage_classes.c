#include <stdio.h>

// 1. External (Global) Variable
// Scope: whole program | Default: 0 | Lifetime: entire program run
int Global_Count = 10;

// Function to show 'auto' (local) vs 'static'
void Demo_auto_and_static() {
  auto int local_num = 1;    // Same as writing: int local_num = 1;
  static int static_num = 1; // Created once, keeps its value between calls.

  printf("auto: %d | static: %d\n", local_num, static_num);

  local_num++;
  static_num++;
}

int main() {
  printf("=== 1. Auto Vs Static ===\n");
  Demo_auto_and_static();
  Demo_auto_and_static();
  Demo_auto_and_static();

  printf("=== 2. External (Global) ===\n");
  // 'extern' tells the compiler Global_Count is already defined elsewhere
  extern int Global_Count;
  printf("Initial Global Count: %d\n", Global_Count);
  Global_Count = 25;
  printf("Updated Global Count: %d\n", Global_Count);

  printf("\n=== 3. Register ===\n");
  // Requests the compiler to keep 'i' in a CPU register for fast access
  register int i;
  int sum = 0;
  for (i = 1; i <= 5; i++) {
    sum += i;
  }
  printf("Sum using register loop variable: %d\n", sum);

  return 0;
}
