
#include<stdio.h>
void main()
{
    int m, n;
    printf (" Enter Rows x Columns (mxn) : ");
    scanf ("%d %d", &m, &n);

    int a[m][n];
    printf ("\n Take 9 Integers : ");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    printf ("\n Matrix : ");
    for (int i=0; i<m; i++)
    {
        printf ("\n");
        for (int j=0; j<n; j++)
        {
            printf (" %d", a[i][j]);
        }
    }

    printf ("\n\n Major Diagonal is : ");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
           if (i==j)
           {
               printf ("%d ", a[i][j]);
           }
        }
    }

    printf ("\n Minor Diagonal is : ");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
           if (i+j==n-1)
           {
               printf ("%d ", a[i][j]);
           }
        }
    }

    printf ("\n");
}

