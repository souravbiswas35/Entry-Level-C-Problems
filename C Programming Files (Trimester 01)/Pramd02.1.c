#include<stdio.h>
void main ()
{
    int i, j, n;
    printf (" Enter A Number: ");
    scanf ("%d", &n);
    for (i=n; i>=1; i--)
    {
        for (j=1; j<=i; j++)
        {
            printf (" * ");
        }
        printf ("\n");
    }
    getch ();
}
