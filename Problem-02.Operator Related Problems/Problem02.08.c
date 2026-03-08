#include<stdio.h>
int main()
{
    // Using conditional operator.
    int x, y, max;
    scanf (" %d %d", &x, &y);
    max = (x>y) ? x : y ;
    printf (" Max: %d", max);
    return 0;
}
