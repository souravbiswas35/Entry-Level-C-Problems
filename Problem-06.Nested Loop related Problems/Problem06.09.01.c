#include<stdio.h>
void main()
{
    int i, j, k, n, m, x, y;
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);

    for (i=1; i<=n; i++)
    {
        for (j=1; j<=n; j++)
        {
            printf ("  ");
        }
        for (k=1; k<=i; k++)
        {
            if (k%2 != 0)
                printf (" 1");
            else
                printf (" 0");
        }

        printf ("\n");
    }
}
