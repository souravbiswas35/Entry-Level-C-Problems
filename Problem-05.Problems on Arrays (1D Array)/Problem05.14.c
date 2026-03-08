#include <stdio.h>
#define N 1000
int main()
{
    int i, j, n, m;
    int arrA[N], arrB[N], temp[N];

    // taking inputs
    printf("\n Total Number of Input for First Array : ");
    scanf("%d", &n);

    printf (" Enter Elements of First Array : ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arrA[i]);
    }

    printf("\n Total Number of Input for Second Array : ");
    scanf("%d", &m);

    printf (" Enter Elements of Second Array : ");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &arrB[i]);
    }

    // swapping array elements
    for (i = 0; i < m; i++)
    {
        temp[i]=arrA[i];
        arrA[i]=arrB[i];
        arrB[i]=temp[i];
    }

    // printing arrays after swapping
    printf("\n Array A: ");
    for (i = 0; i < m; i++)
    {
        printf("%d ", arrA[i]);
    }
    printf("\n Array B: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arrB[i]);
    }
    printf ("\n");
    return 0;
}
