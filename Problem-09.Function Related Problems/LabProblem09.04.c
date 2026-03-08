#include<stdio.h>

void checked_number(int num)
{
    if (num>0)
    {
        printf(" Positive.\n");
    }
    else if (num<0)
    {
        printf(" Negative.\n");
    }
    else
    {
        printf(" Zero.\n");
    }
}

void main()
{
    int num;
    printf("\n Enter Any Number: ");
    scanf("%d", &num);

    checked_number(num);
}
