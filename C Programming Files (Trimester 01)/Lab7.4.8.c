#include<stdio.h>
int main()
{
    int i, n, sum=0;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    for (i=1; i<=n; i++)
    {
        sum=(n*(n+1)*(2*n+1))/6 ;
    }
    printf (" Sum of the series is: %d\n", sum);

    return 0;
}
