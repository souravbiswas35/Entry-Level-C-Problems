
#include<stdio.h>
void main()
{
    int n, i, j, k;         // i=rows, j=rows(spaces), k=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          //     1
                            //   2 2
    for (i=1; i<=n; i++)    // 3 3 3
    {
        for (j=i; j<=n; j++)
        {
            printf ("  ");
        }
        for (k=1; k<=i; k++)
        {
            printf (" %d", i);
        }
        printf ("\n");
    }
}


/*
#include<stdio.h>
void main()
{
    int n, i, j, k, m;         // i=rows, j=rows(spaces), k=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          //     1
                            //   2 3
    for (i=1; i<=n; i++)    // 3 4 5
    {
        for (j=i; j<=n; j++)
        {
            printf ("  ");
        }

        m=i;
        for (k=1; k<=i; k++)
        {
            printf (" %d", m);
            m++;
        }
        printf ("\n");
    }
}
*/

/*
#include<stdio.h>
void main()
{
    int n, i, j, k;         // i=rows, j=rows(spaces), k=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          //     1
                            //   1 2
    for (i=1; i<=n; i++)    // 1 2 3
    {
        for (j=i; j<=n; j++)
        {
            printf ("  ");
        }
        for (k=1; k<=i; k++)
        {
            printf (" %d", k);
        }
        printf ("\n");
    }
}
*/
