#include<stdio.h>
void main()
{
    int n, i, j;
    printf (" Enter Rows x Columns (nxn) : ");
    scanf ("%d", &n);

    int a[n][n];
    for (i=0; i<n; i++)
    {
        for (j=0; j<n; j++)
        {
            if (i==j)
            {
                a[i][j]=1;
            }
            else
            {
                a[i][j]=0;
            }
        }
    }

    printf ("\n The Identity Matrix is : \n\n");
    for (i=0; i<n; i++)
    {
        for (j=0; j<n; j++)
        {
            printf ("  %d", a[i][j]);
        }
        printf ("\n");
    }
    printf ("\n");
}
