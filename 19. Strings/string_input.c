#include <stdio.h>

int main() {
  char str[52];

  printf("--- String Input ---\n");
  printf("Enter a line of text (up to 51 character): ");

  if (fgets(str, sizeof(str), stdin) != NULL) {
    // Remove trailing '\n' if present so output stays clean
    for (int i = 0; str[i] != '\0'; i++) {
      if (str[i] == '\n') {
        str[i] = '\0';
        break;
      }
    }
    printf("Printed with %%s: %s\n", str);
    printf("Printed with puts(): ");
    puts(str);
  }

  return 0;
}
