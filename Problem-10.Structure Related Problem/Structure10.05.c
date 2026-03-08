
#include <stdio.h>

struct student {
    char name[50];
    int id;
    float cgpa;
};

int main() {
    // Declare a variable of structure student
    struct student s;

    // Assign values to the member variables
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter ID: ");
    scanf("%d", &s.id);
    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    // Print the values of the member variables
    printf("\nName: %s\n", s.name);
    printf("ID: %d\n", s.id);
    printf("CGPA: %.2f\n", s.cgpa);

    return 0;
}

