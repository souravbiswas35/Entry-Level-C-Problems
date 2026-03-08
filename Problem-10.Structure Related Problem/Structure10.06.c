
#include <stdio.h>

struct student {
    char name[50];
    int id;
    float cgpa;
};

int main() {
    struct student s;

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter ID: ");
    scanf("%d", &s.id);

    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    printf("\nName: %s\nID: %d\nCGPA: %.2f\n", s.name, s.id, s.cgpa);

    return 0;
}





