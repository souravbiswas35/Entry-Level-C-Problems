
#include <stdio.h>

typedef struct {
    char name[50];
    int id;
    float cgpa;
} Student;

void compare_cgpa(Student students1, Student students2)
{
    if (students1.cgpa > students2.cgpa)
    {
        printf("\n Name: %s (ID: %d) has a higher CGPA: %.2f\n", students1.name, students1.id, students1.cgpa);
    } else if (students2.cgpa > students1.cgpa) {
        printf("\n Name: %s (ID: %d) has a higher CGPA: %.2f\n", students2.name, students2.id, students2.cgpa);
    }
    else
    {
        printf("\n Name: %s (ID: %d) and %s (ID: %d) have the same CGPA: %.2f\n",students1.name, students1.id, students2.name, students2.id, students1.cgpa);
    }
}

int main()
{
    Student students[2];

    for (int i = 0; i < 2; i++)
    {
        printf("\n Enter details of student %d:\n", i+1);
        printf(" Name: ");
        fgets(students[i].name, 50, stdin);
        printf(" ID: ");
        scanf("%d", &students[i].id);
        printf(" CGPA: ");
        scanf("%f", &students[i].cgpa);
        getchar(); // consume the newline character left in the input buffer
    }

    compare_cgpa(students[0], students[1]);

    return 0;
}
