#include<stdio.h>
int main()
{
    int i, n, r=0;
    printf (" Enter any Numbers: ");
    scanf ("%d", &n);
    i=1;
    while (n!=0)
    {
        r=r*10;
        r=r+(n%10);
        n=n/10;
        i++;
    }
    printf (" Reverse : %d\n", r);
    return 0;
}

