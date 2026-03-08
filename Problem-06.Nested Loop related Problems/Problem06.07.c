#include<stdio.h>
void main()
{
    int n, i, j;            // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // * * *
                            // * * *
    for (i=1; i<=n; i++)    // * * *
    {
        for (j=1; j<=n; j++)
        {
            printf (" *");
        }
        printf ("\n");
    }
}
