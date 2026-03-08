#include <stdio.h>
int main()
{
    int a[100], i=1, j, n;
    printf (" Enter The Integer: ");
    scanf ("%d", &n);
    while (n!=0)
    {
        a[i++]=n%8;
        n=n/8;
    }
    printf (" Octal ");
    j=i-1;
    while (j>0)
    {
        printf ("%d", a[j]);
       j--;
    }
   return 0;
}
