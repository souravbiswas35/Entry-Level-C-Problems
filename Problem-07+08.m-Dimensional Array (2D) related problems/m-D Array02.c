#include<stdio.h>
void main()
{
    int m, n;
    printf ("\n Enter Rows & Columns : ");
    scanf ("%d %d", &m, &n);

    int a[m][n];
    printf ("\n Take (%d x %d) Matrix : \n", m, n);
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            scanf (" %d", &a[i][j]);
        }
    }

    printf ("\n Row-wise : ");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            printf ("%d ", a[i][j]);
        }
    }
    printf ("\n Column-wise : ");
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<m; j++)
        {
            printf ("%d ", a[j][i]);
        }
    }
    printf ("\n");
}

