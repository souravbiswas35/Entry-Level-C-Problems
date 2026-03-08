#include <stdio.h>
void main()
{
   int i, n, a[100];
   printf("\n Total Number of Input : ");
   scanf("%d", &n);

   printf ("\n Enter Elements : ");
   for(i=0; i<n; i++)
       {
        scanf("%d", &a[i]);
       }

   for(i=0; i<n; i++)
   {
       if ( a[i]%3==0 )
        {
            a[i]= -1;
        }
      else
        {
            a[i] = a[i];
        }
   }

   printf("\n The New List is : ");
   for(i=0; i<n; i++)
        {
		   printf("%d ", a[i]);
		}
      printf ("\n");
      return 0;
}
