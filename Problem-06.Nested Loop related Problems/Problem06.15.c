#include<stdio.h>
void main()
{
    char ch='Z';
    int i, j, n;
    printf (" Enter Any Number : ");
    scanf ("%d", &n);

    printf ("\n");
    for (i=1; i<=n; i++)
    {
        for (j=n; j>=1; j--)
        {
            if (i==1 || i==n || i==j)
                printf (" %c", ch);
            else
                printf ("  ");
        }
        printf ("\n");
    }
}
