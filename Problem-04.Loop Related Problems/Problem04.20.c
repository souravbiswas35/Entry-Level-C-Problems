#include<stdio.h>
int main()
{
    int i, d1=0, num, sum=0;
    scanf ("%d", &num);
    for (i=1; i<=num; i++)
    {
        d1=d1*10+i;
        sum=sum+d1;
    }
    printf ("%d\n", sum);
}
