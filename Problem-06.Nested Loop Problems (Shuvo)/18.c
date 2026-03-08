#include<stdio.h>
int main()
{
    int row,col,n;
    scanf("%d",&n);
    printf("\n");
    for( row=1;row<=n;row++)
    {
        for(col=1;col<=n;col++)
        {
            if(row==n/2+1||col==1||col==n)
            {
            printf("*");
            }
            else
            printf(" ");
        }
        printf("\n");
    }

    return 0;
}
