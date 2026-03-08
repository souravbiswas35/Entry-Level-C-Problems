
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

    int b[m][n];
    printf ("\n\n Take Integers : ");
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            scanf ("%d", &b[i][j]);
        }
    }
    printf (" Matrix B : ");
    for (int i=0; i<m; i++)
    {
        printf ("\n");
        for (int j=0; j<n; j++)
        {
            printf (" %d", b[i][j]);
        }
    }

    int c[m][n], sum;
    for (int i=0; i<m; i++)
    {
        for (int j=0; j<n; j++)
        {
            sum=0;
             for (int k=0; k<n; k++)
             {
                 sum = sum + a[i][k] * b[k][j];
             }
            c[i][j] = sum;
        }
    }
    printf ("\n\n Multiplication of A & B Matrix (A*B) or Matrix C : ");
    for (int i=0; i<m; i++)
    {
        printf ("\n");
        for (int j=0; j<n; j++)
        {
            printf (" %d", c[i][j]);
        }
    }
    printf ("\n");
}
