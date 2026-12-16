# C Programming Notes: Structures in C

## 1. What is a Structure in C?

* **Structures** (`struct`) are **user-defined data types** in C.
* Using structures allows us to **combine data of different data types together** under a single name.
* They are used to create a complex data type that groups diverse information belonging to a single entity.
* **Structures vs. Arrays:** While arrays store a collection of items of the **same data type**, a structure can store data items of **any data type** (e.g., `int`, `float`, and `char` arrays together), making them very useful in real-world programs.

## 2. Example: Why Do We Need Structures?

Suppose we need to store information for **10,000 employees** working at a company (`Abc Pvt. Ltd.`), where each employee has:

* **Name** (`char` array / string)
* **Address** (`char` array / string)
* **Email** (`char` array / string)
* **Employee ID** (`int`)

Instead of managing four separate, disconnected arrays for 10,000 employees, we can define a single `struct Employee` data type that bundles all of this information together cleanly for each employee.

## 3. Declaring a Structure

We can declare structure variables either **separately** after the structure definition, or **along with** the structure definition itself:

### Method A: Declaring Structure Variables Separately

```c
#include <stdio.h>

struct Employee {
    int id;
    char name[53];
    float marks;
};

struct Employee e1, e2;

int main() {
    return 0;
}
```

### Method B: Declaring Structure Variables Along with Definition

```c
#include <stdio.h>

struct Employee {
    int id;
    char name[53];
    float marks;
} e1, e2;

int main() {
    struct Employee tt; // You can still declare more variables inside main()
    return 0;
}
```

> **Syntax Note:** Do not forget the **semicolon (`;`)** after the closing curly brace `}` of a `struct` definition!

## 4. Initializing a Structure

We can initialize structure members either **member-by-member** using the dot (`.`) operator, or **all at once** using curly braces `{}`:

### Method A: Member-by-Member Initialization (Dot `.` Operator)

```c
#include <stdio.h>

struct Employee {
    int id;
    float marks;
};

int main() {
    struct Employee e1;
    e1.id = 12;
    e1.marks = 34.12;

    return 0;
}
```

### Method B: Initializing Along with Variable Declaration

```c
#include <stdio.h>

struct Employee {
    int id;
    float marks;
};

int main() {
    struct Employee e1 = {12, 34.12};

    return 0;
}
```