/*#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    char id[10];
    float cgpa;
};

int main() {
    // declare a variable of type Student with default values
    struct Student student1 = {
        .name = "Unknown",
        .id = "000000",
        .cgpa = 0.0
    };

    // take input for the name member
    printf("Enter name: ");
    scanf("%s", student1.name);

    // take input for the id member
    printf("Enter ID: ");
    scanf("%s", student1.id);

    // take input for the cgpa member
    printf("Enter CGPA: ");
    scanf("%f", &student1.cgpa);

    // print out the values of the structure members
    printf("Name: %s\n", student1.name);
    printf("ID: %s\n", student1.id);
    printf("CGPA: %.2f\n", student1.cgpa);

    return 0;
}
*/
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    char id[10];
    float cgpa;
};

int main() {
    int numStudents;
    printf("\n Enter the number of students: ");
    scanf("%d", &numStudents);

    // declare an array of Student structures with default values
    struct Student students[numStudents];
    for(int i=0; i<numStudents; i++)
    {
        strcpy(students[i].name, "unknown");
        strcpy(students[i].id, "00000");
        students[i].cgpa=0.0;
    }

    // take input for each student in the array
    for (int i = 0; i < numStudents; i++) {
        printf(" Enter details for student %d:\n", i+1);

        // take input for the name member
        printf(" Name: ");
        scanf("%s", students[i].name);

        // take input for the id member
        printf(" ID: ");
        scanf("%s", students[i].id);

        // take input for the cgpa member
        printf(" CGPA: ");
        scanf("%f", &students[i].cgpa);
    }

    // print out the details for each student in the array
    for (int i = 0; i < numStudents; i++) {
        printf(" Details for student %d:\n", i+1);
        printf(" Name: %s\n", students[i].name);
        printf(" ID: %s\n", students[i].id);
        printf(" CGPA: %.2f\n", students[i].cgpa);
    }

    return 0;
}

/*
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    char id[10];
    float cgpa;
} Student;

int main() {
    int numStudents;
    printf("Enter the number of students: ");
    scanf("%d", &numStudents);

    // declare an array of Student structures with default values
    Student students[numStudents] = {
        {"Unknown1", "0000001", 0.0},
        {"Unknown2", "0000002", 0.0},
        {"Unknown3", "0000003", 0.0},
        // ...
    };

    // take input for each student in the array
    for (int i = 0; i < numStudents; i++) {
        printf("Enter details for student %d:\n", i+1);

        // take input for the name member
        printf("Name: ");
        scanf("%s", students[i].name);

        // take input for the id member
        printf("ID: ");
        scanf("%s", students[i].id);

        // take input for the cgpa member
        printf("CGPA: ");
        scanf("%f", &students[i].cgpa);
    }

    // print out the details for each student in the array
    for (int i = 0; i < numStudents; i++) {
        printf("Details for student %d:\n", i+1);
        printf("Name: %s\n", students[i].name);
        printf("ID: %s\n", students[i].id);
        printf("CGPA: %.2f\n", students[i].cgpa);
    }

    return 0;
}
*/

