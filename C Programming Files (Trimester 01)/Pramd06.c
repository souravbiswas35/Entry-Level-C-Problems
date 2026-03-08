#include<stdio.h>
int main ()
{
    int i, j, n=0;
    printf (" Enter Any Number: ");
    scanf ("%d", &n);
    for (i=n; i>0; i--)
    {
        for (j=0; j<i; j++)
        {
            printf (" * ");
        }
        for (j=0; j<n; j++)
        {
            printf ("   ");
        }
        for (j=0; j<i; j++)
        {
            printf (" * ");
        }
        n=n+2;
        printf ("\n");
    }
}
