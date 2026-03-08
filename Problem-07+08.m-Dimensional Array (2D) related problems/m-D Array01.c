#include<stdio.h>
void main()
{
    const int M=3, N=3;
    int a[M][N];

    printf ("\n Take 9 Integers : ");
    for (int i=0; i<M; i++)
    {
        for (int j=0; j<N; j++)
        {
            scanf ("%d", &a[i][j]);
        }
    }
    printf ("\n Matrix : ");
    for (int i=0; i<M; i++)
    {
        printf ("\n");
        for (int j=0; j<N; j++)
        {
            printf (" %d", a[i][j]);
        }
    }
    printf ("\n");
}
