# C Programming Notes: Passing Arrays to Functions

## 1. Why and How to Pass Arrays to Functions

* **Why pass arrays?** We pass arrays to a function whenever we need to send a list or collection of values to that function to process (such as finding a sum, average, or updating elements).

* **Two Ways to Pass Arrays to a Function:**
  1. By declaring an **array** as a parameter in the function (`int arr[]`).
  2. By declaring a **pointer** in the function to hold the base address of the array (`int *ptr`).

## 2. Method 1: Declaring an Array as a Parameter

In this approach, the function parameter is written with square brackets `[]`, and elements are accessed using standard array indexing (`arr[i]`):

```c
int func(int arr[]) {
    int sum = 0;
    for (int i = 0; i < 3; i++) {
        sum = sum + arr[i];
    }
    return sum / 3;
}

int main() {
    int arr[] = {1, 2, 3};
    int av = func(arr);
    return 0;
}
```

> **Important Behavior:** Inside `func`, **if you change the value of any array element (e.g., `arr[0] = 99;`), that change gets reflected in the `main` function** because the array is passed via its base address rather than copied element-by-element.

## 3. Method 2: Passing the Array's Base Address to a Pointer Parameter

Because an array name (`arr`) evaluates to the memory address of its first element (`&arr[0]`), we can receive it in a pointer parameter (`int *ptr`) and traverse elements using pointer arithmetic (`*(ptr + i)`):

```c
int avg(int *ptr) {
    // Accessing elements using pointer arithmetic:
    // *(ptr)     -> 1 (arr[0])
    // *(ptr + 1) -> 2 (arr[1])
    // *(ptr + 2) -> 3 (arr[2])
    return (*(ptr) + *(ptr + 1) + *(ptr + 2)) / 3;
}

int main() {
    int arr[] = {1, 2, 3};
    int av = avg(arr);
    return 0;
}
```

## 4. How Arrays Are Passed in Memory (Base Address)

Even when you write `int arr[]` in a function parameter, C internally treats it as a pointer holding the **base address** (`arr`, which points to `arr[0]`):

```
  Element        Memory Address        Pointer Expression
+----------+    +--------------+
|  arr[0]  |    |     1000     |  <--- arr (Base Address)
+----------+    +--------------+
|  arr[1]  |    |     1002     |  <--- arr + 1
+----------+    +--------------+
|  arr[2]  |    |     1004     |  <--- arr + 2
+----------+    +--------------+
|  arr[3]  |    |     1006     |  <--- arr + 3
+----------+    +--------------+
|  arr[4]  |    |     1008     |  <--- arr + 4
+----------+    +--------------+
|  arr[5]  |    |     100A     |  <--- arr + 5
+----------+    +--------------+
```

*(Diagram illustrates a 2-byte `int` architecture starting at base address `1000`, where consecutive elements sit at `1000`, `1002`, `1004`, `1006`, `1008`, and `100A` in hexadecimal).*