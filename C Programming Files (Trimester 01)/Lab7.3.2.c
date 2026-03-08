#include<stdio.h>
int main()
{
    int n, i, t=-1;
    printf (" Enter Number of Term: ");
    scanf ("%d", &n);
    for (i=1; i<=n; i++)
    {
        t=t+2;
        printf (" %d ", t);
    }
    return 0;
}
