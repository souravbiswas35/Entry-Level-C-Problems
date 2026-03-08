#include<stdio.h>
int main()
{
    int i, n, next;
    i=1;
    next=i+1;
    printf (" Enter The Limit: ");
    scanf ("%d", &n);
    printf (" %d ", i);
    for (i=1; i<=n; i++)
    {
        printf (" %d ", next);
        i=next;
        next=i+1;
    }
    return 0;
}
