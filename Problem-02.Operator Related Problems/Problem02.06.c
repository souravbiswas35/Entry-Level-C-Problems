#include<stdio.h>
int main()
{
    int x, y;
    scanf (" %d %d", &x, &y);
    printf (" Multiplication: %d\n", x*=y);
    x/=y;
    printf (" Division: %d\n", x/=y);
    x*=y;
    return 0;
}
