#include <stdio.h>
int main()
{
    int a[10], i=1, j, n;
    printf (" Enter The Integer: ");
    scanf ("%d", &n);
    while (n!=0)
    {
        a[i++]=n%2;
        n=n/2;
    }
    printf (" Binary ");
    j=i-1;
    while (j>0)
    {
        printf (" %d ", a[j]);
       j--;
    }
   return 0;
}
