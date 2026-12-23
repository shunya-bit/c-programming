# C Programming Notes: Static Variables in C

## 1. Local Variables (Recap)

* **Scope** is a region of the program where a defined variable can exist, and beyond which it cannot be accessed.
* Variables declared inside a function or a block are called **local variables**.
* They can **only** be accessed by the function (or block) they are declared in.
* They are **inaccessible** to functions outside the one in which they are declared.

## 2. Global Variables (Recap)

* These are variables defined **outside** the `main()` function (and all other functions).
* Global variables are accessible **throughout the entire program** from any function.
* **Precedence Rule:** If a local variable and a global variable have the **same name**, the **local variable takes preference** (shadows the global variable) inside that function.

## 3. Formal Arguments

* Formal arguments (function parameters) are treated as **local variables** within that function.
* Just like local variables, they take **precedence over global variables** with the same name.

### Example: Factorial Function with Formal Argument

```c
#include <stdio.h>

int factorial(int number) {
    if (number == 1 || number == 0) {
        return 1;
    } else {
        return (number * factorial(number - 1));
    }
}

int main() {
    int num;
    printf("Enter the number you want the factorial of\n");
    scanf("%d", &num);
    printf("The factorial of %d is %d\n", num, factorial(num));
    return 0;
}
```

## 4. Static Variables in C

* **Static variables** preserve their values **even after they go out of scope**.
* They keep their value from the previous function call and are **not initialized again**.
* A static variable remains in memory **throughout the entire span of the program**.
* If not explicitly initialized, static variables are automatically initialized to **`0`**.
* **Important Rule:** In C, static variables can **only** be initialized using **constant literals** (for example, `static int a = 10;`, not `static int a = func();`).

### Quick Comparison

| Variable Type | Where Declared | Lifetime | Default Value (Uninitialized) |
| --- | --- | --- | --- |
| **Local** | Inside a function/block | Until the function/block exits | Garbage value |
| **Global** | Outside all functions | Entire program run | `0` |
| **Static (local)** | Inside a function with `static` | Entire program run | `0` |