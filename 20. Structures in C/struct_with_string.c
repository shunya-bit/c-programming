#include <stdio.h>

struct Item {
  int code;
  char name[30];
  float price;
};

int main() {
  struct Item item1 = {01, "Notebook", 45.5f};

  printf("--- Item Details ---\n");
  printf("Code: %d\n", item1.code);
  printf("Name: %s\n", item1.name);
  printf("Price: %.2f\n", item1.price);

  return 0;
}
