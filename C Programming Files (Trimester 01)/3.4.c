
#include<stdio.h>
int main ()
 {  int a,b,c,d,sum;
     scanf("%d %d %d %d",&a,&b,&c,&d);
     sum=a*b+(a-c)/d+b;
     printf("%d*%d+(%d-%d)/%d+%d=%d\n",a,b,a,c,d,b,sum);
     return 0; }
