#include<stdio.h>
void main()
{
    char ch='X';
    int i, j, k, n;
    printf (" Enter Any Number : ");
    scanf ("%d", &n);

    k=n*2-1;
    printf ("\n");

    for (i=1; i<=k; i++)
    {
        for (j=1; j<=k; j++)
        {
            if (j==i || j==(k-i+1))
                printf (" %c", ch);
            else
                printf ("  ");
        }
        printf ("\n");
    }
}

