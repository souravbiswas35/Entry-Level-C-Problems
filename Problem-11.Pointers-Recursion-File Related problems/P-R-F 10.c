/*
#include<stdio.h>

int sum(int num);
void main()
{
    int num, result;
    printf("\n Take number: ");
    scanf("%d", &num);

    result = sum(num);
    printf(" The Sum of numbers 1 to %d is: %d\n", num, result);
}

int sum(int num)
{
    if(num == 1)
        return 1;

    return num + sum(num - 1);
}
*/

#include<stdio.h>

void sum(int num, int *result);
void main()
{
    int num, result=0;
    printf("\n Take number: ");
    scanf("%d", &num);

    sum(num, &result);
    printf(" The Sum of numbers 1 to %d is: %d\n", num, result);
}

void sum(int num, int *result)
{
    if(num == 1)
    {
        *result = 1;
    }

    else
    {
        sum(num - 1, result);
        *result += num;
    }
}


