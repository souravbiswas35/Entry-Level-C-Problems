#include<stdio.h>
void swap_number(int *a, int *b)
{
    int temp;
    temp=*a,
    *a=*b,
    *b=temp;
    printf ("\n Value in Func: %d %d\n", *a, *b);
}
void main()
{
    int value1, value2;
    printf("\n Enter Two Number: ");
    scanf("%d %d", &value1, &value2);
    swap_number(&value1, &value2);
    printf (" Value in Main: %d %d\n", value1, value2);
}

