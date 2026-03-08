#include<stdio.h>
int main()
{
    int n, t=1, i;
    printf (" Enter Number of Term: ");
    scanf ("%d", &n);
    for (i=1; i<=n; i++)
    {
        printf (" %d ", t);
         t=t+1;
    }
    return 0;
}
