#include<stdio.h>
int main()
{
    int i, n, next;
    i=2;
    next=i+2;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    printf (" %d ", i);
    for (i=2; i<n; i++)
    {
        printf (" %d ", next);
        i=next;
        next=i+2;
    }
    return 0;
}
