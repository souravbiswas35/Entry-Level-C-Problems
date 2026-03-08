#include<stdio.h>
void main()
{
    //Symmetric Matrix
    int n, flag=1;
    printf ("\n Enter Rows x Columns (mxn) : ");
    scanf ("%d", &n);

    int a[n][n];
    printf ("\n Take Integers : ");
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    printf (" Matrix A : ");
    for (int i=0; i<n; i++)
    {
        printf ("\n");
        for (int j=0; j<n; j++)
        {
            printf (" %d", a[i][j]);
        }
    }

    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            if (a[i][j]!=a[j][i])
            {
                flag=0;
                break;
            }
        }

    }
    if (flag==1)
    {
        printf ("\n Yes, The Matrix is Symmetric.\n");
    }
    else
    {
        printf ("\n No, The Matrix is not Symmetric.\n");
    }
}







