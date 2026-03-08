#include<stdio.h>

void compare_numbers(int num1, int num2)
{
    if(num1>num2)
    {
        printf(" %d is Greater than %d.\n", num1, num2);
    }
    else if(num1<num2)
    {
        printf(" %d is Less than %d.\n", num1, num2);
    }
    else
    {
        printf(" %d is Equal to %d.\n", num1, num2);
    }
}

void main()
{
    int num1, num2;
    printf("\n Enter Two Numbers: ");
    scanf("%d %d", &num1, &num2);

    compare_numbers(num1, num2);
}
