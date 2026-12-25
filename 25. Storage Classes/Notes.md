# Storage Classes in C

## What is a Storage Class?
A storage class defines three key attributes of a variable in C:
1. **Scope** (where the variable can be accessed)
2. **Default Initial Value** (what value it holds if not initialized)
3. **Lifetime** (how long the variable remains in memory)

### Memory Layout Reminder
Memory assigned to a program is typically broken down into four segments:
1. **Code** (Text segment)
2. **Static / Global variables**
3. **Stack** (local variables, function calls)
4. **Heap** (dynamic memory allocation)

---

## The 4 Most Commonly Used Storage Classes

### 1. Automatic Variables (`auto`)
* **Scope:** Local to the function body they are defined in.
* **Default Value:** Garbage value (a random value).
* **Lifetime:** Until the end of the function block they are defined in.
* **Note:** Any variable defined inside a function without a storage class keyword is **by default** an automatic variable.
* **Example:**
  ```c
  int harry;      // Same as: auto int harry;
  auto int harry;
  ```

### 2. External Variables (`extern`)
* They are the same as **global variables**.
* **Scope:** Global to the program they are defined in.
* **Default Initial Value:** `0`
* **Lifetime:** Declared outside any function; available throughout the entire lifetime of the program.
* A global variable can be changed by any function in the program.
* *Best Practice:* Minimize the use of unnecessary global variables.

#### The `extern` Keyword
* Used to inform the C compiler that a given variable is **declared somewhere else** (e.g., in another file or lower in the same file).
* Using `extern` does **not** allocate new memory space for the variable.
* **Example:**
  ```c
  #include "harry.c"
  extern int harry;

  int main() {
      harry = 56;
      printf("%d", harry);
      return 0;
  }
  ```

### 3. Static Variables (`static`)
* **Scope:** Local to the block they are defined in.
* **Default Initial Value:** `0`
* **Lifetime:** Available throughout the entire lifetime of the program (they retain their value between function calls).
* *Best Practice:* Minimize the use of unnecessary static variables.
* **Example:**
  ```c
  static int harry;
  ```

### 4. Register Variables (`register`)
* **Scope:** Local to the function they are declared in.
* **Default Initial Value:** Garbage value.
* **Lifetime:** Until the end of the function block in which it is defined.
* **Purpose:** Requests the compiler to store the variable in a **CPU register** instead of RAM for faster access (generally used for frequently accessed variables like loop counters).

---

## Quick Comparison Table

| Storage Class | Scope | Default Value | Lifetime |
| :--- | :--- | :--- | :--- |
| **`auto`** | Local to function/block | Garbage | End of function/block |
| **`extern`** | Global (program-wide) | `0` | Entire program run |
| **`static`** | Local to block | `0` | Entire program run |
| **`register`** | Local to function/block | Garbage | End of function/block |