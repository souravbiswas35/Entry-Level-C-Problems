
#include<stdio.h>
void main()
{
    int n, i, j;            // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // * * *
                            // * *
                            // *
    for (i=n; i>=1; i--)
    {
        for (j=1; j<=i; j++)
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
    int n, i, j, k, m;      // i=rows, j=rows(space), k=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // * * *
                            //   * *
    m=n;                    //     *
    for (i=1; i<=n; i++)
    {
        for (j=1; j<=i; j++)
        {
            printf ("  ");
        }

        for (k=1; k<=m; k++)
        {
            printf (" *");
        }
        m--;

        printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int n, i, j;            // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // *
                            // * *
                            // * * *
    for (i=1; i<=n; i++)
    {
        for (j=1; j<=i; j++)
        {
            printf (" *");
        }

        printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int n, i, j, k, m;      // i=rows, j=rows(space), k=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          //     *
                            //   * *
    m=1;                    // * * *
    for (i=n; i>=1; i--)
    {
        for (j=1; j<=i-1; j++)
        {
            printf ("  ");
        }

        for (k=1; k<=m; k++)
        {
            printf (" *");
        }
        m++;

        printf ("\n");
    }
}
*/














