#include<stdio.h>
int main()
{
    int i, n;
    i=1;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    for (; i<n; ++i) {
        if (i%3==0)
    {
        printf (" %d ", i);
    }
                     }
    return 0;
}

