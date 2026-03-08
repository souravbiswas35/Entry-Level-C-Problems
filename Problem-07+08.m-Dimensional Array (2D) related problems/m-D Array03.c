#include<stdio.h>
void main()
{
    const int M=3, N=3;
    int det=0;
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
    for (int i=0; i<M; i++)
    {
        det+=(a[0][i]*(a[1][(i+1)%3]*a[2][(i+2)%3]-a[1][(i+2)%3]*a[2][(i+1)%3]));
    }
    printf ("\n The Determinant of The Matrix is : %d ", det);
    printf ("\n");
}

