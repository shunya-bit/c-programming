#include <stdio.h>

typedef struct {
  int id;
  float salary;
} Employee;

int main() {
  // Declare using the new 'Employee' name instead of 'struct Employee'
  Employee emp1 = {101, 24500.00f};

  Employee emp2;
  emp2.id = 102;
  emp2.salary = 28000.50f;

  printf("Employee 1 -> ID: %d, Salary: %.2f\n", emp1.id, emp1.salary);
  printf("Employee 2 -> ID: %d, Salary: %.2f\n", emp2.id, emp2.salary);

  return 0;
}
