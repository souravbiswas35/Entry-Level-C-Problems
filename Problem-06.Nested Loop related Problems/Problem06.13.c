/*
#include<stdio.h>
void main()
{
    int i, j, n;
    printf (" Enter Any Number : ");
    scanf ("%d", &n);

    printf ("\n");
    for (i=1; i<=n; i++)
    {
        for (j=1; j<=i; j++)
        {
            printf (" %d", j);
        }
        for (j=i*2; j<n*2; j++)
        {
            printf ("  ");
        }
        for (j=i; j>=1; j--)
        {
            printf (" %d", j);
        }
        printf ("\n");
    }
}
*/


#include<stdio.h>
int main()
{
    int n;
    printf (" Enter Any Number : ");
    scanf("%d",&n);

    printf ("\n");
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf(" %d",j);
        }
        for(int k=1;k<=2*(n-i);k++)
        {
            printf("__");
        }
        for (int j = i; j >= 1; j--)
        {
            printf(" %d", j);
        }
        printf("\n");
    }
    return 0;
}
