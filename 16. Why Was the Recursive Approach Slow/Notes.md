# C Programming Notes: Recursive Fibonacci & Recursion Tree

## 1. Why Was the Recursive Approach Slow?

In a recursive Fibonacci function `fib(n)`, each call branches into two smaller recursive calls (`fib(n - 1)` and `fib(n - 2)`) until reaching the base cases (`0` or `1`):

$$
\text{fib}(n) = \text{fib}(n - 1) + \text{fib}(n - 2)
$$

* **Sample Fibonacci Values:**
  * `fib(0)` $\rightarrow$ `0`
  * `fib(1)` $\rightarrow$ `1`
  * `fib(2)` $\rightarrow$ `1`
  * `fib(3)` $\rightarrow$ `2`
  * `fib(4)` $\rightarrow$ `3`
* **Core Issue:** Because each non-base call splits into two calls, the same subproblems are solved repeatedly from scratch instead of reusing previously computed results.

---

## 2. Recursion Tree for `fib(4)`

Tracing `fib(4)` shows how duplicate function calls multiply across branches:

```text
                  fib 4 (1 + 2 = 3)
                 /                 \
    fib 2 (0 + 1 = 1)           fib 3 (1 + 1 = 2)
       /           \             /             \
  fib 0 (0)    fib 1 (1)   fib 1 (1)     fib 2 (0 + 1 = 1)
                                              /           \
                                         fib 0 (0)    fib 1 (1)
```

* **`fib(2)`** is calculated **2 times**.
* **`fib(1)`** is called **3 times**.
* **`fib(0)`** is called **2 times**.
* Even for a small input ($n = 4$), the recursive approach makes **9 total function calls** just to compute `3`.

---

## 3. In a Nutshell: Recursion vs. Iteration

* **Evaluate Trade-offs:** Recursion is a powerful problem-solving technique, but programmers must evaluate the need and performance impact of choosing a recursive vs. iterative approach for each problem.
* **When Recursion Shines (e.g., Factorial):** In factorial calculation, each step makes only **one** recursive call, saving lines of code without redundant branching.
* **When Recursion Adds Overhead (e.g., Fibonacci):** In the Fibonacci series, branching into two recursive calls creates many extra, unnecessary function calls and stack overhead.
* **Exponential Growth:** The running time for the recursive Fibonacci series grows **exponentially** ($O(2^n)$) as the input $n$ increases, whereas an iterative loop computes it in linear time ($O(n)$).