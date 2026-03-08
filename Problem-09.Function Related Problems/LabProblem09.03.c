#include<stdio.h>

void is_even(int num)
{
    if(num%2==0)
    {
        printf(" Even.\n");
    }
    else
    {
        printf(" Odd.\n");
    }
}

void main()
{
    int num;
    printf("\n Enter Any Number: ");
    scanf("%d", &num);

    is_even(num);
}
