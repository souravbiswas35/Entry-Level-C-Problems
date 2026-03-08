#include<stdio.h>
void main()
{
    int i, j, k=0, n, m, N=500;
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

    for (i=0; i<n; i++)
    {
        for (j=0; j<m; j++)
        {
            if (arrA[i]==arrB[j])
                 {
                    temp[k]=arrA[i];
                    k++;
                 }
        }
    }
    printf("\n The Intersection of Array-A & Array-B is : ");
    if (k != 0)
    {
        for (i = 0; i < k; i++)
        {
            printf("%d ", temp[i]);
        }
    }
    else
    {
        printf("Empty Set!\n");
    }

      printf ("\n\n");
}
