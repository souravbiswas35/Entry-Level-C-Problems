#include<stdio.h>
int main()
{
    int n,i, c=0;
    printf(" Enter the Number: ");
    scanf("%d", &n);
    i=1;
   while(i<=n)
    {
        if (n%i==0)
            c=c+1;
        i++;
    }
    if (c==2)
        printf (" Prime\n", n);
    else
        printf (" Not Prime\n");
    return 0;
 }
