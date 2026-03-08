#include<stdio.h>
int main()
{
    int num,p=1;
    scanf ("%d", &num);
    if (num<0)
    {
        printf (" Negative input is not valid.\n");
        return 0;
    }
    if (num==0)
    {
        printf (" Zero is not valid input.\n");
        return 0;
    }
    while (p<num)
    {
        p=p*2;
    }
    if (p==num)
    {
        printf (" Yes, Power of 2.\n");
    }
    else
    {
        printf (" No, Not Power of 2.\n");
    }
    return 0;
}

