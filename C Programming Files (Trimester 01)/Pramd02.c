#include<stdio.h>
void main ()
{
    int i, j, n;
    printf (" Enter A Number: ");
    scanf ("%d", &n);
    for (i=1; i<=n; i++)
    {
        for (j=n; j>=i; --j)
        {
            printf (" * ");
        }
        printf ("\n");
    }
    getch ();
}
