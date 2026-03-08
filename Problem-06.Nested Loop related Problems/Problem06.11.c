
#include<stdio.h>
void main()
{
    int i, j, k, n;
    printf (" Enter Rows : ");
    scanf ("%d", &n);            // n=rows
                                 // 3
    printf ("\n");               //     *
    for (i=1; i<=n; i++)         //   * * *
    {                            // * * * * *
        for (j=1; j<=n-i; j++)   // j=spaces
        {
            printf ("  ");
        }
        for (k=0; k!=2*i-1; k++)
        {
            printf (" *");
        }
         printf ("\n");
    }
}

/*
#include<stdio.h>
void main()
{
    int i, j, k, n;
    printf (" Enter Rows : ");
    scanf ("%d", &n);            // n=rows
                                 // 3
    printf ("\n");               //     1
    for (i=1; i<=n; i++)         //   1 2 3
    {                            // 1 2 3 4 5
        for (j=1; j<=n-i; j++)   // j=spaces
        {
            printf ("  ");
        }
        for (k=1; k!=2*i; k++)
        {
            printf (" %d", k);
        }
         printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int i, j, k, n, m=0, p=0;
    printf (" Enter Rows : ");
    scanf ("%d", &n);            // n=rows
                                 // 3
    printf ("\n");               //     1
    for (i=1; i<=n; ++i)         //   2 3 2
    {                            // 3 4 5 4 3
        for (j=1; j<=n-i; ++j)   // j=spaces
        {
            printf ("  ");
            m++;
        }
        for (k=0; k!=2*i-1; ++k)
        {
            if (m<=n-1)
            {
                 printf (" %d", i+k);
                 ++m;
            }
            else
            {
                ++p;
                printf (" %d", (i+k-2*p));
            }
        }
        m=p=k=0;
        printf ("\n");
    }
}
*/



