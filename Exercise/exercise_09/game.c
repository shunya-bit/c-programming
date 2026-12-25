#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int generateRandomNumber(int n) { return rand() % n; }

int main() {
  char name[50];
  int playerChoice;
  int compChoice;
  int playerScore = 0;
  int compScore = 0;

  // Seed once at the start of the program
  srand((unsigned int)time(0));

  printf("Enter your name: ");
  fgets(name, sizeof(name), stdin);

  // Remove trailing newline from fgets if present
  for (int i = 0; name[i] != '\0'; i++) {
    if (name[i] == '\n') {
      name[i] = '\0';
      break;
    }
  }

  printf("\nWelcome, %s! Let's play Rock, Paper, Scissors (3 rounds).\n", name);
  printf("0 = Rock, 1 = Paper, 2 = Scissors\n");

  for (int round = 1; round <= 3; round++) {
    printf("\n--- Round %d (%s) ---\n", round, name);
    printf("Enter your choice (0/1/2): ");
    scanf("%d", &playerChoice);

    if (playerChoice < 0 || playerChoice > 2) {
      printf("Invalid choice! Computer gets 1 point for this round.\n");
      compScore++;
      continue;
    }

    compChoice = generateRandomNumber(3);

    printf("%s chose %d | Computer chose %d\n", name, playerChoice, compChoice);

    if (playerChoice == compChoice) {
      printf("Draw!\n");
    } else if ((playerChoice == 0 && compChoice == 2) ||
               (playerChoice == 1 && compChoice == 0) ||
               (playerChoice == 2 && compChoice == 1)) {
      printf("%s gets 1 point!\n", name);
      playerScore++;
    } else {
      printf("Computer gets 1 point!\n");
      compScore++;
    }
  }

  printf("\n=== Final Scoreboard ===\n");
  printf("%s: %d\n", name, playerScore);
  printf("Computer: %d\n", compScore);

  if (playerScore > compScore) {
    printf("Winner: %s\n", name);
  } else if (compScore > playerScore) {
    printf("Winner: Computer\n");
  } else {
    printf("Result: It's a tie!\n");
  }

  return 0;
}
