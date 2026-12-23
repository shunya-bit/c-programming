#include <stdatomic.h>
#include <stdio.h>

struct Driver {
  char name[50];
  char dlNo[30];
  char route[100];
  int kms;
};

int main() {
  int n;
  struct Driver drivers[50];

  printf("Enter number of drivers (1 to 50): \n");
  scanf("%d", &n);

  if (n <= 0 || n > 50) {
    printf("Please enter a valid number between 1 and 50.\n");
    return 0;
  }

  // Input detauls
  for (int i = 0; i < n; i++) {
    printf("\nDriver %d\n", i + 1);

    printf("Name (no spaces): ");
    scanf("%s", drivers[i].name);

    printf("Driving License No: ");
    scanf("%s", drivers[i].dlNo);

    printf("Route (use _ for space, e.g. Howrah_to_Kolkata): ");
    scanf("%s", drivers[i].route);

    printf("Kms: ");
    scanf("%d", &drivers[i].kms);
  }

  // Print details
  printf("\n === Driver Details ===\n");

  for (int i = 0; i < n; i++) {
    printf("Driver %d: %s | DL: %s | Route: %s | Kms: %d\n", i + 1,
           drivers[i].name, drivers[i].dlNo, drivers[i].route, drivers[i].kms);
  }

  return 0;
}
