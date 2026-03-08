#include<stdio.h>

int main()
{
  int i,j,k,n;
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    for(j=1;j<=n;j++)
    {
      if(j<=i)
        printf("%d",j);
      else
        printf("_");
    }
    for(j=n-1;j>=1;j--)
    {
      if(j<=i)
        printf("%d",j);
      else
        printf("_");
    }
    printf("\n");
  }
  return 0;
}







/*
12344321
123**321
12****21
1******1
solution:

#include<stdio.h>
int main()
{
  int i,j,k;
  for(i=4;i>=1;i--)
  {
    for(j=1;j<=4;j++)
    {
      if(j<=i)
        printf("%d",j);
      else
        printf(" ");
    }
    for(j=4;j>=1;j--)
    {
      if(j<=i)
        printf("%d",j);
      else
        printf(" ");
    }
    printf("\n");
  }
  return 0;
}

*/
