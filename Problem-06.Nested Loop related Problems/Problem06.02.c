#include<stdio.h>
void main()
{
    int n, i, j, m;         // i=rows, j=columns
    printf ("\n Enter Any Number : ");
    scanf ("%d", &n);       // 3
    printf ("\n");          // 1 2 3
                            // 2 3 4
    for (i=1; i<=n; i++)    // 3 4 5
    {
        m=i;
        for (j=1; j<=n; j++)
        {
            printf (" %d", m);
            m++;
        }
        printf ("\n");
    }
}
