#include<stdio.h>
int main()
{
    int n, i, t=2;
    printf (" Enter Number of Term: ");
    scanf ("%d", &n);
    for (i=1; i<= n; i++)
    {
        printf (" %d ", t);
          t=t+2;
    }
    return 0;
}

