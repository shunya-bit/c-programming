# C Programming Notes: Dynamic Memory Allocation in C

## 1. What & Why Dynamic Memory Allocation?

* A **statically allocated** variable or array has a **fixed size** in memory.
* Creating very large arrays just to make sure they can fit all inputs is **not an optimal** way to use memory.
* Memory is a very useful and limited resource, so we need a way to request memory at **runtime**.
* **Dynamic Memory Allocation (DMA)** is a way in which the size of a data structure can be changed during **runtime** (while the program is running).

---

## 2. Memory Allocation in C Programs

Memory assigned to a C program in a typical architecture is divided into **four segments**:

1. **Code** (stores the compiled program instructions)
2. **Static / Global Variables** (stores global and `static` variables)
3. **Stack** (stores function call frames and local variables)
4. **Heap** (used for dynamic memory allocation at runtime)

### C Program Memory Layout

```
+-----------------------------+
|            Heap             |  <-- Dynamic memory (grows as needed)
+-----------------------------+
|            Stack            |  <-- Local variables & stack frames
+-----------------------------+
|  Global & Static Variables  |  <-- Live for the entire program
+-----------------------------+
|            Code             |  <-- Compiled program instructions
+-----------------------------+
```

### Example Program (Stack Frame Concept)

```c
#include <stdio.h>

int b = 34; // Global variable

int ret() {
    return 43 * 3;
}

int func1(int b1) {
    static int myvar = 45;
    printf("The value of myvar is %d\n", myvar);
    myvar++;
    return b1 + myvar;
}

int main() {
    int b = 344;
    int val = func1(b);
    val = func1(b);
    val = func1(b);
    val = func1(b);
    int *ptr = &val;
    return 0;
}
```

> **Stack Frame:** Initially, some memory is reserved for `main()` in the stack. This reserved space is called the **stack frame of `main()`**.

---

## 3. Stack Overflow

* The compiler allocates a fixed amount of space for the **stack** part of memory.
* When this stack space gets completely exhausted, the situation is called a **stack overflow**.
* **Typical example:** Recursion with a wrong or missing base condition (the function keeps calling itself endlessly until the stack runs out of space).

---

## 4. Use of Heap Memory

* The stack (static memory allocation) has many limitations.
* With the **heap**, we can:
  * Create **variable-sized arrays** at runtime.
  * **Free memory** when it is no longer needed.
* The heap can be used **flexibly** by the programmer as needed.

### Important Heap Behavior

* We can create a pointer in `main()` and make it point to a memory block in the **heap**.
* The memory **address** is stored in that local pointer variable inside `main()`.
* **Warning:** The heap memory will **not** be freed automatically if we overwrite the pointer (which causes unused memory to stay occupied).

---

## 5. Functions for Dynamic Memory Allocation in C

In dynamic memory allocation, memory is allocated at runtime from the **heap segment**. C provides **four** main functions (declared in `<stdlib.h>`):

1. `malloc()`
2. `calloc()`
3. `realloc()`
4. `free()`

---

## 6. `malloc()` (Memory Allocation)

* **`malloc()`** stands for **memory allocation**.
* It reserves a single block of memory with the given number of **bytes**.
* The return value is a **void pointer** (`void*`) pointing to the allocated space.
* Therefore, the void pointer needs to be **casted** to the appropriate pointer type as required.
* If sufficient memory is not available, allocation fails and it returns a **`NULL`** pointer.
* All values in the newly allocated memory are initialized to **garbage values**.

### Syntax

```c
ptr = (ptr-type*) malloc(size_in_bytes);
```

---

## 7. `calloc()` (Contiguous Allocation)

* **`calloc()`** stands for **contiguous allocation**.
* It reserves **`n` blocks** of memory, each with the given number of **bytes**.
* The return value is a **void pointer** (`void*`) pointing to the allocated space.
* Therefore, the void pointer needs to be **casted** to the appropriate pointer type as required.
* If sufficient memory is not available, allocation fails and it returns a **`NULL`** pointer.
* All values in the newly allocated memory are initialized to **`0`**.

### Syntax

```c
ptr = (ptr-type*) calloc(n, size_in_bytes);
```

---

## 8. `realloc()` (Reallocation)

* **`realloc()`** stands for **reallocation**.
* If the dynamically allocated memory is insufficient, we can **change the size** of previously allocated memory using the `realloc()` function.

### Syntax

```c
ptr = (ptr-type*) realloc(ptr, new_size_in_bytes);
```

---

## 9. `free()` (Deallocating Memory)

* **`free()`** is used to **free the allocated memory**.
* If the dynamically allocated memory is not required anymore, we can release it using the `free()` function.
* This will free the memory being used by the program in the **heap**.

### Syntax

```c
free(ptr);
```

---

## 10. Quick Comparison of DMA Functions

| Function | Full Form / Purpose | Arguments | Initial Value |
| --- | --- | --- | --- |
| **`malloc()`** | Memory Allocation | `size_in_bytes` | Garbage values |
| **`calloc()`** | Contiguous Allocation | `n`, `size_in_bytes` | `0` (Zero-initialized) |
| **`realloc()`** | Reallocation (resize block) | `ptr`, `new_size_in_bytes` | Keeps existing data |
| **`free()`** | Free / release heap memory | `ptr` | N/A |