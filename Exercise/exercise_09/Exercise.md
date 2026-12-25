# Exercise 09: Rock, Paper & Scissors Game

## Problem Statement

Create a **Rock, Paper & Scissors** game in C where the user plays **3 rounds** against the computer.

### Game Rules

* **Rock vs Scissors:** Rock wins
* **Paper vs Scissors:** Scissors wins
* **Paper vs Rock:** Paper wins
* **Same choice:** Draw (no points awarded)

### Example Round

* **Player 1 (User):** Rock
* **Player 2 (Computer):** Scissors
* **Result:** Player 1 gets `1` point

## Requirements

1. Take the **player's name** as input at the start of the game and display it during the game.
2. Allow the user to play the game **3 times (3 rounds)** against the computer.
3. Use a random number generator to pick the computer's choice.
4. Keep track of (log) the scores of both the **player** and the **computer**.
5. At the end of the 3 rounds, display the **final scores** and the **name of the winner** (or declare a draw if scores are equal).

## Random Number Helper (From Lecture)

Include `<stdlib.h>` and `<time.h>` to generate random numbers between `0` and `n - 1`:

```c
#include <stdlib.h>
#include <time.h>

int generateRandomNumber(int n) {
    srand(time(0)); // Seeds the random number generator (takes seed from current time)
    return rand() % n;
}
```

> **Note:** In the screenshot, `srand(time(NULL));` is used, which works the same way as `srand(time(0));`. For `n = 3`, this returns `0`, `1`, or `2` (which you can map to Rock, Paper, and Scissors).