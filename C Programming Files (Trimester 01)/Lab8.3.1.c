#include<stdio.h>
int main()
{
    int i, n, sum=0;
    printf (" Enter any Numbers: ");
    scanf ("%d", &n);
    i=1;
    while (n!=0)
    {
        sum=sum+(n%10);
        n=n/10;
        i++;
    }
    printf (" Sum : %d", sum);
    return 0;
}
