#include<stdio.h>
int find_max(int *num1, int *num2);

void main()
{
    int num1, num2, max;
    printf("\n Enter Two Numbers: ");
    scanf("%d %d", &num1, &num2);

    max=find_max(&num1, &num2);
    printf(" The Maximum Number is: %d\n", max);
}

int find_max(int *num1, int *num2)
{
    if(*num1 > *num2)
    {
        return *num1;
    }
    else if(*num1 < *num2)
    {
        return *num2;
    }
    else
    {
        printf(" Two Numbers are Equal.\n");
        exit(0);
    }
}
