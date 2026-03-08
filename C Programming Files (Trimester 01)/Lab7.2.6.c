
#include<stdio.h>
int main()
{
    int i, n;
    i=5;
    i=i*2;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    printf (" %d ", i);
    for (; i<n; )
    {
        printf (" %d ", i);
        i=i*2;
    }
    return 0;
}
