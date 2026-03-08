
#include<stdio.h>
void main()
{
    int n, i, j, m;         // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 1
                            // 2 3
    for (i=1; i<=n; i++)    // 3 4 5
    {
        m=i;
        for (j=1; j<=i; j++)
        {
            printf (" %d", m);
            m++;
        }
        printf ("\n");
    }
}


/*
#include<stdio.h>
void main()
{
    int n, i, j, m;         // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 1
                            // 1 2
    for (i=1; i<=n; i++)    // 1 2 3
    {
        for (j=1; j<=i; j++)
        {
            printf (" %d", j);
        }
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
    printf ("\n");          // 1
                            // 1 2
    for (i=n; i>=1; i--)    // 1 2 3
    {
        for (j=i; j<=n; j++)
        {
            printf (" %d", j);
        }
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
    printf ("\n");          // 1
                            // 2 2
    for (i=1; i<=n; i++)    // 3 3 3
    {
        for (j=1; j<=i; j++)
        {
            printf (" %d", i);
        }
        printf ("\n");
    }
}
*/
