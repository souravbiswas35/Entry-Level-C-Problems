/*
#include<stdio.h>
void main()
{
    int n, i, j, count=1;   // i=rows, j==columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 1 0 1
                            // 0 1 0
    for (i=0; i<n; i++)     // 1 0 1
    {
        for (j=1; j<=n; j++)
        {
            printf (" %d", count);
            count= !count;  // count=1-count
        }
        count = i%2;
        printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int n, i, j, count=1;   // i=rows, j==columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 1
                            // 0 1
    for (i=0; i<n; i++)     // 1 0 1
    {
        for (j=0; j<=i; j++)
        {
            printf (" %d", count);
            count= !count;  // count=1-count
        }
        count = i%2;
        printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int n, i, j, count=0;   // i=rows, j==columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 0
                            // 1 0
    for (i=1; i<=n; i++)    // 0 1 0
    {
        for (j=1; j<=i; j++)
        {
            printf (" %d", count);
            count= !count;  // count=1-count;
        }
        count = i%2;
        printf ("\n");
    }
}
*/
/*
#include<stdio.h>
void main()
{
    int n, i, j;            // i=rows, j==columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 1
                            // 1 0
    for (i=1; i<=n; i++)    // 1 0 1
    {
        for (j=1; j<=i; j++)
        {
            if (j%2 != 0)
                printf (" 1");
            else
                printf (" 0");
        }
        printf ("\n");
    }
}
*/



