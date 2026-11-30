#include <stdio.h>

int main() {
  // 1. String literal automatically adds '\0' at the end
  char name[] = "Arnab";

  // 2. Character array with explicit '\0' null terminator
  char city[] = {'K', 'o', 'l', 'k', 'a', 't', 'a', '\0'};

  printf("--- Printing strings ---\n");
  printf("Name using %%s: %s\n", name);

  printf("City using puts(): ");
  puts(city); // puts() prints the string followed by a newline

  // Inspect each character until '\0'
  printf("Character in name: ");
  for (int i = 0; name[i] != '\0'; i++) {
    printf("[%d] = '%c' ", i, name[i]);
  }
  printf("\n");

  return 0;
}
