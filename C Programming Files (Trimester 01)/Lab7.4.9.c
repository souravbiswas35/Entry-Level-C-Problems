#include<stdio.h>
int main()
{
    int i, n, sum=0;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    for (i=1; i<=n; ++i)
    {
        sum=sum+(i*(i+1));
    }
    printf (" Sum of the series is: %d\n", sum);
    return 0;
}
