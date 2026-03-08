#include<stdio.h>
int main()
{
    int x,y,i,sq;
    printf ("\n Enter X, Y: ");
    scanf("%d %d",&x,&y);
    if(x>y)
    {
        for(i=x;i>y;i--)
        {
            sq=i*i;
            printf(" %d",sq);
            if(i!=y)
            {
                printf(", ");
            }
        }
          if(i=y)
            {
                printf(" Reached!\n");
            }
    }
    else if(x<y)
    {
        for(i=x;i<y;i++)
        {
            sq=i*i;
            printf(" %d", sq);
            if(i!=y)
            {
                printf(", ");
            }
        }
          if(i=y)
            {
                printf(" Reached!\n");
            }
    }
    else
        {
        printf(" Reached!\n");
        }
}
