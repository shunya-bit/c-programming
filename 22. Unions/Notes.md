# C Programming Notes: Unions in C

## 1. What is a Union?

* A **union** is a **user-defined data type** in C, very similar in syntax to a `struct`.
* The main difference between structures and unions is how memory is allocated:
  * In a **structure (`struct`)**, each member gets its **own separate storage location**.
  * In a **union (`union`)**, all members share a **single shared memory location**.
* The size of that shared memory location is equal to the size of its **largest data member** (plus any alignment padding required by the compiler).

## 2. Declaring and Accessing Union Members

* We use the **`union`** keyword to define a union.
* The syntax is very similar to a `struct`.
* Like structures, we access union members using the **member access operator (`.`)**.

## 3. Union Cannot Handle All Members at Once

Because all members overlap in the same memory, writing to one member can overwrite the values stored in other members.

| Feature | `struct student` | `union student` |
| --- | --- | --- |
| Members | `float marks` (4 bytes), `int id` (4 bytes) | `float marks` (4 bytes), `int id` (4 bytes) |
| Memory layout | Separate storage for each member | Single shared block for all members |
| Typical size (`s1`) | `8` bytes (4 + 4) | `4` bytes (largest member) |

## 4. Syntax Example

```c
union test {
    int a;
    float b;
    char c;
} un;

un.a; // Accessing member 'a' of union 'un'
un.b; // Accessing member 'b' of union 'un'
un.c; // Accessing member 'c' of union 'un'
```

> **Practical Rule:** Only store and read **one active member at a time** in a union so you don't read overwritten or garbage bytes.