#include<stdio.h>
int main()
{
    int i, n, sum=0, a, b;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    for (i=1; i<=n; ++i)
    {
        a=pow(2,i);
        b=(3*i)+2;
        sum=sum+(a*b);
    }
    printf (" Sum of the series is: %d\n", sum);
    return 0;
}


