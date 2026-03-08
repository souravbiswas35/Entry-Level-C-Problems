#include<stdio.h>

int main()
{
    int i,j,n,k;
    k=(n+1)/2;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(j==n || j==1 || i==1 || i==n||i==3||i==5||i==7 )
                printf("*");
            else
                printf("_");
            if(i==k)
                  printf("*");
        }
        printf("\n");
    }
    return 0;
}
