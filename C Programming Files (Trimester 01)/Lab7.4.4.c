#include<stdio.h>
int main()
{
    int i, n, a=3, sum=0;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    for (i=1; i<=n; i++)
    {
        sum=sum+a;
        a=a+3;
    }
    printf (" Sum of the series is: %d\n", sum);
    return 0;
}
