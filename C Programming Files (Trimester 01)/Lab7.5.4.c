#include<stdio.h>
int main(){
int n,i,m=0,count=0;
printf(" Enter the Number to check Prime: ");
scanf("%d",&n);
m=n/2;
for(i=2;i<=n;i++)
{
if(n%i==0)
{
count=count+1;
}
}
if(count==2)
  printf(" Prime\n", n);
else if (count!=2)
  printf(" Not Prime\n", n);
return 0;
 }
