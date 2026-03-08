#include <stdio.h>

void printEven(int arr[], int n)
{
   for (int i = 0; i < n; i++)
   {
      if (arr[i] % 2 == 0)
	  {
         printf(" %d", arr[i]);
      }
   }
}

int main()
{
   int arr[20] ;
   int n ;
   printf("\n Enter Limit: ");
   scanf("%d",&n);

   printf(" Enter Elements: ");
   for(int i=0;i<n;i++)
   {
        scanf("%d",&arr[i]);
   }
   printEven(arr, n);

   printf("\n");
   return 0;
}
