#include <stdio.h>

int main() {
  int nums[4] = {10, 20, 30, 40};
  int *ptr = nums; // Points to nums[0]

  printf("--- Pointer Arithmatic Demo ---\n");
  printf("Start: ptr = %p, *ptr = %d\n", ptr, *ptr);

  // Using '+' to move forward by 2 elements
  printf("ptr + 2: address = %p, value = %d\n", (ptr + 2), *(ptr + 2));

  // Using '++' to step to the next element
  ptr++;
  printf("After ptr++: address = %p, value = %d\n", ptr, *ptr);

  // Using '--' to step back one element
  ptr--;
  printf("After ptr--: address = %p, value = %d\n", ptr, *ptr);

  // Using '-' to move backward from end
  int *end_ptr = &nums[3];
  printf("end_ptr - 1: address = %p, value = %d\n", (end_ptr - 1),
         *(end_ptr - 1));

  return 0;
}
