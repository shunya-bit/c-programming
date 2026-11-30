# C Programming Notes: Strings in C

## 1. Is String a Data Type in C?

* **No.** C has built-in data types like `char`, `int`, `float`, etc., but there is **no dedicated `string` data type** in C.
* Even though it is not a built-in data type, strings are a fundamental concept used to represent real-world text entities such as a **name**, **city**, or **message**.
* In C, we represent strings using a **1D array of characters (`char`) terminated by a null character (`'\0'`)**.

## 2. What Are Strings in C?

* **Definition:** A string is an array of characters terminated by a **NULL character (`'\0'`)**.
* Strings in C are created by declaring an array of `char`.
* We need that extra character (`'\0'`) at the end so the compiler and standard library functions know where the string ends in memory.

### Memory Representation (`"harry"`)

Even though `"harry"` has `5` visible letters, it requires **6 bytes** of storage (`5` characters + `1` null terminator):

```
  Index:      0     1     2     3     4     5
            +-----+-----+-----+-----+-----+------+
  Value:    | 'h' | 'a' | 'r' | 'r' | 'y' | '\0' |
            +-----+-----+-----+-----+-----+------+
```

## 3. Creating Strings in C

We can create and initialize a character array (string) in two common ways:

1. **Using Double Quotes (String Literal):**
   The compiler automatically adds the `'\0'` null terminator at the end.
   ```c
   char name[] = "harry";
   ```

2. **Using Single-Quoted Character List:**
   When initializing character-by-character with curly braces `{}`, you **must explicitly include `'\0'`** at the end so it behaves as a valid C string.
   ```c
   char name[] = {'h', 'a', 'r', 'r', 'y', '\0'};
   ```

## 4. Taking String Input and Printing Output

To read a string from the user and display it on the screen:

```c
char str[52];

gets(str);           // Takes string input from the user
printf("%s", str);   // Prints the string using %s format specifier
puts(str);           // Alternative way to print a string (automatically adds a newline)
```

> **Modern C Safety Note:** While `gets(str)` appears in classic tutorials, modern C compilers mark `gets()` as unsafe/deprecated because it does not check buffer bounds (if the user enters more than 51 characters, it overflows `str[52]`). In modern C, **`fgets(str, sizeof(str), stdin)`** (or `scanf("%51s", str)` for a single word) is the safe replacement for `gets(str)`.