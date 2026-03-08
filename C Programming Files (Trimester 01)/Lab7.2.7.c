#include<stdio.h>
int main()
{
    int i, n;
    i=10;
    i=i*3;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    printf (" %d ", i);
    for (; i<n; )
    {
        printf (" %d ", i);
        i=i*3;
    }
    return 0;
}
