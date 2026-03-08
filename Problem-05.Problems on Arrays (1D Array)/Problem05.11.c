#include <stdio.h>
void main()
{
   int i, n, a[100];
   printf("\n Total number of Input : ");
   scanf("%d", &n);

   printf ("\n Enter Elements : ");
   for(i=0; i<n; i++)
      {
        scanf("%d", &a[i]);
      }
    printf("\n Array A : ");
    for(i=0; i<n; i++)
      {
       printf("%d ", a[i]);
      }

    int b[100], j;
    printf("\n Array B : ");
    for(i=n-1, j=0; i>=0; i--, j++)
      {
       b[j]=a[i];
       printf("%d ", b[j]);
      }
    printf("\n\n");
}

