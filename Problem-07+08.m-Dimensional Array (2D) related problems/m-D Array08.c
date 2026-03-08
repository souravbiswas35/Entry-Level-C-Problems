
#include<stdio.h>
void main()
{
    int m, n;
    printf ("\n Enter Rows x Columns (mxn) : ");
    scanf ("%d %d", &m, &n);

    int a[m][n];
    printf ("\n Take Integers : ");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    printf (" Matrix A : ");
    for (int i=0; i<m; i++)
    {
        printf ("\n");
        for (int j=0; j<n; j++)
        {
            printf (" %d", a[i][j]);
        }
    }

    int max=a[0][0];
    int x=0, y=0;
    for (int i=1; i<m; i++)
    {
        for (int j=1; j<n; j++)
            if (max<a[i][j])
            {
                max=a[i][j];
                x=i;
                y=j;
            }
    }
    printf ("\n\n Max : %d\n Location : [%d][%d] ", max, x, y);
    printf ("\n");
}
