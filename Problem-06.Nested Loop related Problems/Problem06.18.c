

#include<stdio.h>
int main()
{
    char ch='H';
    int row, col, n;
    printf ("\n Enter Any Number : ");
    scanf("%d",&n);
    printf("\n");

    for( row=1; row<=n; row++)
    {
        for(col=1; col<=n; col++)
        {
            if(row==n/2+1 || col==1 || col==n)
            {
            printf(" %c", ch);
            }
            else
            printf("  ");
        }
        printf("\n");
    }
    return 0;
}

/*
#include<stdio.h>
void main()
{
    char ch='H';
    int i, j, k, n;
    printf (" Enter Any Number : ");
    scanf ("%d", &n);


    printf ("\n");

    for (i=1; i<=2*n-1; i++)
    {
        for (j=1; j<=n; j++)
        {
            if ((j==i || j==n-1) || (i==n && j==1 && j==n))
                printf (" %c", ch);
            else
                printf ("  ");
        }
        printf ("\n");
    }
}
*/

