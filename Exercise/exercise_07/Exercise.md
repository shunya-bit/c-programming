# Exercise 07: Travel Agency Manager (Using Structures)

## Problem Statement

You manage a travel agency and you want your **$n$ drivers** to input their following details one by one:

1. **Name**
2. **Driving License No**
3. **Route**
4. **Kms** (Kilometers driven)

Your program should take **`n`** as input, let the drivers enter their details one by one, and then print all the drivers' details in a clean, readable format using **structures (`struct`)**.

## Program Requirements

1. Define a `struct Driver` containing:
   * `char name[50];`
   * `char dlNo[30];`
   * `char route[100];`
   * `int kms;`
2. Ask the user to enter the number of drivers (`n`).
3. Use a `for` loop to collect details for each driver into an array of structures (e.g., `struct Driver drivers[50];`).
4. Use another `for` loop to display all entered driver records neatly.

## Sample Output

```text
=== Travel Agency Manager ===
Enter the number of drivers (1 to 50): 2

--- Enter details for Driver 1 ---
Name: Rohan Das
Driving License No: WB01-2026-1234
Route: Kolkata to Digha
Kms: 185

--- Enter details for Driver 2 ---
Name: Amit Sen
Driving License No: WB02-2025-5678
Route: Howrah to Siliguri
Kms: 560

==============================
       DRIVER DETAILS
==============================
Driver 1:
  Name:               Rohan Das
  Driving License No: WB01-2026-1234
  Route:              Kolkata to Digha
  Kms:                185
------------------------------
Driver 2:
  Name:               Amit Sen
  Driving License No: WB02-2025-5678
  Route:              Howrah to Siliguri
  Kms:                560
------------------------------
```