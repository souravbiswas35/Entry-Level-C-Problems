#include<stdio.h>

int factorial(int num)
{
    int fact=1, i;
    for(i=num; i>=1; i--)
    {
        fact=fact*i;
    }
    return fact;
}
void main()
{
    int num, result;
    printf("\n Enter Any Positive Number: ");
    scanf("%d", &num);

    result= factorial(num);
    printf(" The Factorial Number: %d\n", result);
}
