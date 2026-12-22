# Exercise 06: Simple HTML Parser

## Problem Statement

Write a C program that takes a simple **HTML string** containing an opening tag, some text, and a closing tag (for example: `<h1>  This is a heading  </h1>`), and **parses** it to extract and print only the clean inner text **without** the HTML tags and **without** any leading or trailing spaces.

## Program Requirements

1. Store an input HTML string in a `char` array, for example:
   ```c
   char str[] = "<h1>   this is a heading   </h1>";
   ```

2. Write a simple parser logic (inside `main()` or in a separate function) that:
   * **Removes HTML tags:** Ignore everything starting from `<` up to and including `>`.
   * **Removes leading spaces:** Delete any extra space characters `' '` at the beginning of the extracted text.
   * **Removes trailing spaces:** Delete any extra space characters `' '` at the end of the extracted text.

3. Print the **original string** before parsing and the **cleaned string** after parsing.

## Sample Output

```text
=== Exercise 06: Simple HTML Parser ===
Before parsing: ~~<h1>   this is a heading   </h1>~~
After parsing:  ~~this is a heading~~
```

> **Tip:** Printing `~~` right before and after the string makes it easy to see whether all leading and trailing spaces were removed!