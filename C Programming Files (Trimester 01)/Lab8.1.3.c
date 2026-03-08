#include<stdio.h>
int main ()
{
    int i, n, j=1, k=3, sum=0;
    printf (" Enter the Limit: ");
    scanf ("%d", &n);
    i=1;
    while (i<=n)
    {
        sum=sum+(j*k);
         j=j*2;
         k=k+3;
         i++;
    }
    printf (" %d ", sum);
    return 0;
}
