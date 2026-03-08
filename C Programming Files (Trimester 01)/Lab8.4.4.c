#include<stdio.h>
int main()
{
    int n, oc, dc=0, i=0, r;
    printf (" Enter a Binary Number: ");
    scanf ("%d", &n);
    oc=n;
    while (n!=0)
    {
        r=n%10;
        n=n/10;
        dc=dc+(r*(pow(8,i)));
        ++i;
    }
    printf (" Decimal %d \n", dc);
    return 0;
}


