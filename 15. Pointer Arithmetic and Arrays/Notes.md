# C Programming Notes: Pointer Arithmetic and Arrays

## 1. Pointer Arithmetic

There are **four arithmetic operators** that can be used on pointers in C:

* **`++`** (Increment operator — moves the pointer to the next memory element)
* **`--`** (Decrement operator — moves the pointer to the previous memory element)
* **`+`** (Addition — adds an integer offset to a pointer)
* **`-`** (Subtraction — subtracts an integer offset from a pointer, or finds the distance between two pointers)

> **Important Note:** Adding `1` to a pointer (`ptr + 1` or `ptr++`) does **not** simply add `1` byte to the address; instead, it increases the address by `sizeof(data_type)` bytes!

---

## 2. Arrays and Pointers

Consider the following array declaration:

```c
int arr[10];
```

* **What is the type of `arr`?**
  `arr` is an **integer array** (`int [10]`).
* **Assigning `arr` to a pointer:**
  `arr`, by itself (without any index subscripting), decays to the address of its first element (`&arr[0]`) and can be assigned directly to an integer pointer:
  ```c
  int *ptr = arr;      // Equivalent to: int *ptr = &arr[0];
  ```
* **What type does `arr[i]` have?**
  `arr[i]` is an individual **integer (`int`)** element at index `i`.

---

## 3. Accessing `arr[i]` Using Pointer Arithmetic

In C, array subscripting is directly equivalent to pointer arithmetic and dereferencing:

```c
arr[i] == *(arr + i)
```

* If `arr` is a pointer to `arr[0]`, then **`arr + i`** is a pointer to **`arr[i]`** (its address is `&arr[i]`).
* Dereferencing that address with **`*(arr + i)`** retrieves the value stored at `arr[i]`.

---

## 4. Arrays in Memory (Architecture Dependent)

Because pointer arithmetic scales automatically by the size of the data type (`sizeof(int)`), the exact byte jump depends on the **system architecture**:

### Case A: 4-Byte `int` Architecture (e.g., 32-bit / 64-bit systems)
If an `int` takes **4 bytes** and `arr` starts at base address `1000`:

```
  Element        Memory Address        Pointer Expression
+----------+    +--------------+
|  arr[0]  |    |     1000     |  <--- arr
+----------+    +--------------+
|  arr[1]  |    |     1004     |  <--- arr + 1   (1000 + 1 * 4)
+----------+    +--------------+
|  arr[2]  |    |     1008     |  <--- arr + 2   (1000 + 2 * 4)
+----------+    +--------------+
```

### Case B: 2-Byte `int` Architecture (Warning — e.g., 16-bit systems)
On a different architecture where an `int` takes **2 bytes** (starting at base address `1000`):

```
  Element        Memory Address        Pointer Expression
+----------+    +--------------+
|  arr[0]  |    |     1000     |  <--- arr
+----------+    +--------------+
|  arr[1]  |    |     1002     |  <--- arr + 1   (1000 + 1 * 2)
+----------+    +--------------+
|  arr[2]  |    |     1004     |  <--- arr + 2   (1000 + 2 * 2)
+----------+    +--------------+
|  arr[3]  |    |     1006     |  <--- arr + 3   (1000 + 3 * 2)
+----------+    +--------------+
|  arr[4]  |    |     1008     |  <--- arr + 4   (1000 + 4 * 2)
+----------+    +--------------+
|  arr[5]  |    |     100A     |  <--- arr + 5   (1000 + 5 * 2 in hex)
+----------+    +--------------+
```

### General Address Formula

$$
\text{Address of } (\text{arr} + i) = \text{Base Address} + \bigl(i \times \text{sizeof}(\text{data\_type})\bigr)
$$