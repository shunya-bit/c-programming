# Exercise 08: Dynamic Employee ID Allocation

## Problem Statement

**ABC Pvt. Ltd.** manages employee records for multiple companies. An **Employee ID** can be of any length and can contain any characters.

For **3 employees**, your program must:

1. Take the **length of the employee ID** as an integer input (`n`).

2. **Dynamically allocate** a character array on the heap for that ID (remembering `+ 1` byte for the null terminator `'\0'`).

3. Take the **employee ID** as input from the user and display it on the screen.

4. Reuse **only one** dynamic character array pointer across the loop (allocating, reading, printing, and freeing it for each employee).

## Sample Flow

```
Employee 1:
Enter no of characters in your eId: 5
Enter eId: EMP01
Employee 1 ID: EMP01

Employee 2:
Enter no of characters in your eId: 7
Enter eId: ABC-123
Employee 2 ID: ABC-123

Employee 3:
Enter no of characters in your eId: 4
Enter eId: E99
Employee 3 ID: E99
```