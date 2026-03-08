#include<stdio.h>
int main()
{
    int i, result=0, num;
    scanf ("%d", &num);
    for(i=1; i<=num; i++)
    {
        result+=((i*i)*(i+1));
    }
    printf (" Result: %d\n", result);
}
