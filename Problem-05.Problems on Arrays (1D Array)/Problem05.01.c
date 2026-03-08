

#include <stdio.h>
void main()
{
   int i, n, a[100];
   printf("\n Total number of Input : ");
   scanf("%d", &n);
   printf("\n");
   for(i=0; i<n; i++)
      {
        printf(" Element of a[%d] is : ", i);
        scanf("%d", &a[i]);
      }
    printf("\n The values store into the array are : ");
    for(i=0; i<n; i++)
      {
       printf(" %d ", a[i]);
      }
    printf("\n\n The values store into the array in reverse are : ");
    for(i=n-1; i>=0; i--)
      {
       printf(" %d ", a[i]);
      }
    printf("\n\n");
}
