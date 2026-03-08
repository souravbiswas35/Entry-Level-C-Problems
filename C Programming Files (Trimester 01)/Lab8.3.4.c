#include<stdio.h>
int main()
{
    long long int num, n, i, ltN;
    int a[10];
    printf (" Enter The Number: ");
    scanf ("%d", &num);
    n=num;
    i=0;
    while (i<10)
    {
        a[i]=0;
        i++;
    }
    while (n!=0)
    {
        ltN=n%10;
        a[ltN]++;
        n=n/10;
    }
    i=0;
    while (i<10)
    {
        if (a[i]>0)
        printf (" %d => %d \n", i, a[i]);
        i++;
    }
    return 0;
}
