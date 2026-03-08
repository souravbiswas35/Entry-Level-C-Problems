
#include<stdio.h>
void main()
{
    int i, j, k, n;
    printf (" Enter Rows : ");
    scanf ("%d", &n);            // n=rows
                                 // 3
    printf ("\n");               // * * * * *
    for (i=n; i>=1; i--)         //   * * *
    {                            //     *
        for (j=n-i; j>=1; j--)   // j=spaces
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
    printf ("\n");               // * * * * *
    for (i=1; i<=n; i++)         //   * * *
    {                            //     *
        for (j=1; j<=i; j++)   // j=spaces
        {
            printf ("  ");
        }
        for (k=0; k<2*(n-i)-1; k++)
        {
            printf (" *");
        }
         printf ("\n");
    }
}
*/
