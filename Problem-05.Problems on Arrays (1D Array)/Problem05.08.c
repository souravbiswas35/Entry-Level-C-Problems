#include<stdio.h>
int main()
{
    int n, i, max, min;
    printf ("\n Enter Limit of Input : ");
    scanf ("%d", &n);

    int a[n];
    printf ("\n Enter Elements : ");
    for (i=0; i<n; i++)
    {
        scanf ("%d", &a[i]);
    }

    max=a[0];
    min=a[0];

    int x, y;
    for (i=0; i<n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
            x=i;
        }
        else
        {
            min = a[i];
            y=i;
        }
    }
    printf ("\n Max : %d, Index : %d\n", max, x);
    printf (" Min : %d, Index : %d\n", min, y);
    return 0;
}
