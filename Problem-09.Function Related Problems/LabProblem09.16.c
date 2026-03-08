
#include<stdio.h>

int multiplies_array_by_2(int a[], int n)
{
    int i, mul=1;
    printf ("\n Input Elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
        a[i]=a[i]*2;
    }
    return a[i];
}
void main()
{
    int i, n, mul;
    printf("\n Take Limit: ");
    scanf("%d", &n);
    int a[n];

    multiplies_array_by_2(a, n);

    printf(" After Multiplies: ");
    for(i=0; i<n; i++)
    {
        printf(" %d", a[i]);
    }
    printf("\n");
}

