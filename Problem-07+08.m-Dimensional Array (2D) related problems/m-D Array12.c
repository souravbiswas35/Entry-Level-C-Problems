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

    int temp;
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n/2; j++)
        {
            temp=a[i][j];
            a[i][j]=a[i][n-j-1];
            a[i][n-j-1]=temp;
        }
    }
    printf ("\n\n The Reverse Matrix is : \n");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            printf (" %d", a[i][j]);
        }
        printf ("\n");
    }
}
