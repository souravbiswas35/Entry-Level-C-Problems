#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
    char name[100];
    char id[10];
    float cgpa;
} Students;

int main()
{
    int N=2, i, max_cgpa_index = 0;;
    Students student[N];
    for(i=0; i<N; i++)
    {
        printf(" Name: ");
        scanf(" %[^\n]s", student[i].name);
        printf(" ID: ");
        scanf("%s", student[i].id);
        printf(" CGPA: ");
        scanf("%f", &student[i].cgpa);

        if(student[i].cgpa > student[max_cgpa_index].cgpa)
        {
            max_cgpa_index = i;
        }
        printf("\n");
    }

     for(i=0; i<N; i++)
    {
        if(student[i].cgpa == student[i+1].cgpa)
        {
            printf(" Both Students have the same CGPA!\n");
            exit(0);
        }
    }

    printf(" Student %d has the higher CGPA.\n", max_cgpa_index+1);
    printf(" Student %d Name: %s \n", max_cgpa_index+1, student[max_cgpa_index].name);
    printf(" Student %d ID: %s \n", max_cgpa_index+1, student[max_cgpa_index].id);
    printf(" Student %d CGPA: %.2f \n", max_cgpa_index+1, student[max_cgpa_index].cgpa);
    printf("\n");




}

/*
#include <stdio.h>

typedef struct {
    char name[50];
    int id;
    float cgpa;
} student;

int main() {
    student s[2];
    int i;
    int max_cgpa_index = 0;

    for(i=0; i<2; i++)
    {
        printf("\nEnter name, id, and CGPA of student %d:\n", i+1);
        scanf(" %[^\n]s %d %f", s[i].name, &s[i].id, &s[i].cgpa);

        if(s[i].cgpa > s[max_cgpa_index].cgpa)
        {
            max_cgpa_index = i;
        }
        printf("\n");
    }

    printf(" Student %d has the higher CGPA.\n", max_cgpa_index+1);
    printf(" Name: %s\n ID: %d\n CGPA: %f", s[max_cgpa_index].name, s[max_cgpa_index].id, s[max_cgpa_index].cgpa);

    printf("\n");
    return 0;
}
*/

