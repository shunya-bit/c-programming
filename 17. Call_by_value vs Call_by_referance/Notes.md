# C Programming Notes: Function Parameters & Call Types

## 1. Actual and Formal Parameters

When working with functions in C, parameters are categorized based on where they appear (in the function call vs. in the function definition):

* **Actual Parameters (Arguments):**
  * When a function is **called**, the values or expressions passed in the call are called **arguments** or **actual parameters**.
* **Formal Parameters:**
  * **Formal parameters** are local variables declared in the function definition header that receive copies of the values from the arguments when the function is called.

### Example

```c
// Function Definition: 'a' and 'b' are Formal Parameters
int add(int a, int b) {
    return a + b;
}

int main() {
    int x = 5, y = 10;

    // Function Call: 'x' and 'y' are Actual Parameters (Arguments)
    int sum = add(x, y);

    return 0;
}
```

---

## 2. Types of Function Calls in C

In the C programming language, we can call a function in **two different ways**, based on how we specify the arguments:

1. **Call by Value**
2. **Call by Reference**

---

## 3. Call by Value

* When we call a function by value, we pass the **actual values** of the arguments, which are copied into the formal parameters of the function.
* Because the function works on separate copies stored in local variables, **the original variables remain unchanged** in the caller's scope—only the formal parameters inside the function change.

### Key Characteristics
* Changes made to formal parameters inside the function do **not** affect the actual arguments.
* Safe when you want a function to compute a result without accidentally modifying original data.

---

## 4. Call by Reference

* The **call by reference** method of passing arguments to a C function copies the **memory address** (`&`) of the actual arguments into the formal parameters (which are declared as pointers `*`).
* Inside the function, dereferencing (`*`) those pointer parameters allows direct access to the original memory locations, meaning **changes made inside the function directly modify the original variables**.

### Key Characteristics
* Addresses of the actual arguments are copied and assigned to the corresponding formal pointer parameters.
* Useful when a function needs to update original variables or return multiple modified values.

---

## 5. Quick Comparison

| Feature | Call by Value | Call by Reference |
| :--- | :--- | :--- |
| **What is passed?** | Copy of the variable's value (`x`) | Memory address of the variable (`&x`) |
| **Formal parameter type** | Normal variable (`int a`) | Pointer variable (`int *a`) |
| **Effect on original variable** | Original value remains unchanged | Original value is modified |