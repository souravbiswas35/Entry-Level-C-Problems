#include<stdio.h>
#include<string.h>

typedef struct {
    char name[100];
    char id[10];
    float cgpa;
} Students;

int main()
{
    int N=2, i;
    Students student[N];
    for(i=0; i<N; i++)
    {
        printf(" Name: ");
        scanf(" %[^\n]s", student[i].name);
        printf(" ID: ");
        scanf("%s", student[i].id);
        printf(" CGPA: ");
        scanf("%f", &student[i].cgpa);
        printf("\n");
    }

    for(i=0; i<N; i++)
    {
        printf(" Student %d Name: %s \n", i+1, student[i].name);
        printf(" Student %d ID: %s \n", i+1, student[i].id);
        printf(" Student %d CGPA: %.2f \n", i+1, student[i].cgpa);
        printf("\n");
    }
}
