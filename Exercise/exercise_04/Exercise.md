# Exercise 04: Triangular & Reversed Triangular Star Patterns

## Problem Statement

Write a C program that takes input from the user and asks them to choose between two star pattern types:

* Enter **`0`** for a **Triangular Star Pattern**
* Enter **`1`** for a **Reversed Triangular Star Pattern**

Ask the user for the number of rows $n$ (or use a fixed row count), and then print the selected star pattern accordingly.

## Pattern Examples

### Choice `0`: Triangular Star Pattern (for $n = 4$ rows)

```text
*
**
***
****
```

### Choice `1`: Reversed Triangular Star Pattern (for $n = 5$ rows)

```text
*****
****
***
**
*
```

## Program Requirements

1. Prompt the user to choose the pattern type (`0` for triangular, `1` for reversed triangular).
2. Prompt the user to enter the number of rows $n$ (where $n > 0$).
3. Use conditional statements (`if-else` or `switch-case`) and nested loops (or dedicated functions) to print the chosen pattern.
4. Handle invalid choices (any input other than `0` or `1`) with a clear error message.