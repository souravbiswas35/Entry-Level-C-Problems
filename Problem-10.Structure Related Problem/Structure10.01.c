
#include<stdio.h>

struct Students
{
    char name[500];
    char id[50];
    float cgpa;
};

void main()
{
    struct Students student[500];
    int n, i;
    printf("\n Enter total Students Number: ");
    scanf("%d", &n);

    printf("\n || Students Details ||\n");
    for(i=0; i<n; i++)
    {
        printf("\n Student %d :- \n", i+1);
        printf(" Name: ");
        scanf("%s", student[i].name);
        printf(" ID: ");
        scanf("%s", student[i].id);
        printf(" CGPA: ");
        scanf("%f", &student[i].cgpa);
    }

    printf("\n..... After Taking: .....\n");
    for(i=0; i<n; i++)
    {
        printf("\n Student %d :- \n", i+1);
        printf(" Name: %s \n", student[i].name);
        printf(" ID: %s \n", student[i].id);
        printf(" CGPA: %.2f \n\n", student[i].cgpa);
    }
}
