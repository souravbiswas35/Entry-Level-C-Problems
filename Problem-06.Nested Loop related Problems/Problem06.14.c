#include<stdio.h>
void main()
{
    int i, j, k, n;
    printf (" Enter Any Number : ");
    scanf ("%d", &n);

    printf ("\n");
    k=n*2-1;

    for (i=1; i<=k; i++)
    {
        if (i==1 || i==k || i==n)
            for (j=1; j<=n; j++)
            {
                if (j==1 || j==n)
                    printf ("  ");
                else
                    printf (" *");
            }
        else
            for (j=1; j<=n; j++)
            {
                if (j==1 || j==n)
                    printf (" *");
                else
                    printf ("  ");
            }
        printf ("\n");
    }
}
