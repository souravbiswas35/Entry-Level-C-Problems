
#include<stdio.h>
void main()
{
    int n, i, j;         // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 3
                            // 3 2
    for (i=n; i>=1; i--)    // 3 2 1
    {
        for (j=n; j>=i; j--)
        {
            printf (" %d", j);
        }
        printf ("\n");
    }
}

/*
#include<stdio.h>
void main()
{
    int n, i, j;         // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 3
                            // 2 2
    for (i=n; i>=1; i--)    // 1 1 1
    {
        for (j=n; j>=i; j--)
        {
            printf (" %d", i);
        }
        printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int n, i, j, m;         // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 3
                            // 2 3
    for (i=n; i>=1; i--)    // 1 2 3
    {
        m=i;
        for (j=n; j>=i; j--)
        {
            printf (" %d", m);
            m++;
        }
        printf ("\n");
    }
}
*/
