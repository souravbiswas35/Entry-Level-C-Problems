
#include <stdio.h>

typedef struct {
  char name[50];
  int id;
  float cgpa;
} student_t;

int main() {
  // Declare a variable of the new type student_t
  student_t stu1 = {"John Doe", 123456, 3.8};

  // Display the value of the member variables
  printf("Name: %s\n", stu1.name);
  printf("ID: %d\n", stu1.id);
  printf("CGPA: %.2f\n", stu1.cgpa);

  return 0;
}

