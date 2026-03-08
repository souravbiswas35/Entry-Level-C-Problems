
#include <stdio.h>

struct student {
    char name[50];
    int id;
    float cgpa;
};

int main() {
    struct student s; // declaring variable of type struct student

    // assigning values to the struct members
    strcpy(s.name, "John");
    s.id = 123456;
    s.cgpa = 3.5;

    // printing the struct members
    printf("Name: %s\n", s.name);
    printf("ID: %d\n", s.id);
    printf("CGPA: %.2f\n", s.cgpa);

    return 0;
}


