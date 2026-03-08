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
       if ( i%2!=0 )
        {
            a[i]= 0;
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
      printf ("\n\n");
      return 0;
}

