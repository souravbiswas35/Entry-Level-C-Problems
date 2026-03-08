
#include<stdio.h>
int main()
{
    int n, i;
    printf ("\n Total Number of Input : ");
    scanf ("%d", &n);

    int a[n];
    printf (" Enter Elements : ");
    for (i=0; i<n; i++)
    {
        scanf ("%d", &a[i]);
    }
    printf (" Revers of Elements : ");
    for (i=n-1; i>=0; i--)
    {
        printf ("%d ", a[i]);
    }
    printf ("\n");
    return 0;
}

