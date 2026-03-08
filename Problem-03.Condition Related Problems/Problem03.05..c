#include<stdio.h>
int main()
{
    int num,p=1;
    scanf ("%d", &num);
    if (num<=0)
    {
        printf (" Negative Number. Please Enter Positive Number.\n");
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

