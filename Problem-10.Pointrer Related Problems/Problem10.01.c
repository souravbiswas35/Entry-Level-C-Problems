#include<stdio.h>

void add_two_numbers (int *num1, int *num2, int *result)
{
    *result = *num1 + *num2;
}

void main()
{
    int num1, num2, result;
    printf("\n Enter Two Number: ");
    scanf("%d %d", &num1, &num2);

    add_two_numbers(&num1, &num2, &result);
    printf(" The Sum is: %d\n", result);
}
