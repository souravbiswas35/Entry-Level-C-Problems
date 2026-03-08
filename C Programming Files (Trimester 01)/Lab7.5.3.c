#include<stdio.h>
int main(){
   int a, n, i, m=1;
   printf("Enter the value of a: ");
   scanf("%d", &a);
   printf("Enter the value of n: ");
   scanf("%d", &n);
   for (i=1; i<=n; i++)
    m=m*a;
   {
    printf (" %d ", m);
   } }
