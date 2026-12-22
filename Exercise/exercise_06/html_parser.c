#include <stdio.h>

int main() {
  char html[200] = "   <h1>   Hello, World!   </h1>   ";
  int start = 0;
  int end = 0;

  // Find the length of the string
  int len = 0;
  while (html[len] != '\0') {
    len++;
  }

  // 1. Skip leading spaces and the opening tag '<...>'
  int i = 0;
  while (i < len && html[i] == ' ') {
    i++;
  }
  if (i < len && html[i] == '<') {
    while (i < len && html[i] != '>') {
      i++;
    }
    if (i < len && html[i] == '>') {
      i++; // Move past '>'
    }
  }
  start = i;

  // 2. Skip trailing spaces and the closing tag '</...>'
  int j = len - 1;
  while (j >= start && html[j] == ' ') {
    j--;
  }
  if (j >= start && html[j] == '>') {
    while (j >= start && html[j] != '<') {
      j--;
    }
    if (j >= start && html[j] == '<') {
      j--; // Move before '<'
    }
  }
  end = j;

  // 3. Trim extra spaces inside the extracted test
  while (start <= end && html[start] == ' ') {
    start++;
  }
  while (end >= start && html[end] == ' ') {
    end--;
  }

  // 4. Print the parsed text
  printf("Original: %s\n", html);
  printf("Parsed: ");
  for (int k = start; k <= end; k++) {
    printf("%c", html[k]);
  }
  printf("\n");

  return 0;
}
