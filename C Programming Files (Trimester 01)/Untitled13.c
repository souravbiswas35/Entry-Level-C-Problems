
#include<stdio.h>
int main()
{
    int i, n, next, sum;
    sum=0;
    next=i+2;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    for (i=2; i<n; i++)
    {
        i=next;
        next=i+2;
        sum=next+(2*i);
        printf (" Sum of the series is: %d\n", sum);
    }
    return 0;
}
