#include <stdio.h>
#include <stdlib.h>

int main() {
  int n;
  char *employee_id; // Single pointer reused for each employee.

  for (int i = 0; i < 3; i++) {
    printf("\nEmployee %d:\n", i + 1);
    printf("Enter no of characters in your employee ID: ");
    scanf("%d", &n);

    // Allocate n characters + 1 for '\0'
    employee_id = (char *)malloc((n + 1) * sizeof(char));

    printf("Enter employee ID: ");
    scanf("%s", employee_id);

    printf("Employee %d ID: %s\n", i + 1, employee_id);

    // Free memory before the next employee
    free(employee_id);
  }

  return 0;
}
