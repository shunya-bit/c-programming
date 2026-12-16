# Exercise 05: Reverse a 1D Array (Before and After)

## Problem Statement

Write a C program that takes a **one-dimensional (1D) array** of integers, prints the array elements **before** reversing, reverses the elements **in-place** inside the array, and prints the array elements **after** reversing.

## Program Requirements

1. Declare a 1D integer array (either initialized directly or populated using a `for` loop and `scanf`) with a known size $n$ (where $n > 0$).
2. Print all elements of the array **before** reversing, clearly showing their indices and values.
3. Reverse the order of elements **in-place** (swapping the first element with the last, the second with the second-to-last, and so on, moving toward the middle).
4. Print all elements of the array **after** reversing to verify that the original array was updated.
5. *(Optional)* Create a user-defined function (e.g., `int reverse_array(int arr[], int n)` or using pointer arithmetic `*(arr + i)`) to perform the reversal cleanly.

## Sample Output

```text
=== Exercise 05: Reverse a 1D Array ===
Before reversing:
Index 0: 10
Index 1: 20
Index 2: 30
Index 3: 40
Index 4: 50

After reversing:
Index 0: 50
Index 1: 40
Index 2: 30
Index 3: 20
Index 4: 10
```