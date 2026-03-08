#include<stdio.h>
void main()
{
    int m, n, sum=0;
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
            sum=sum+a[i][j];
        }
    }
    printf ("\n\n The Sum of all Elements of Matrix is : %d\n", sum);

}
