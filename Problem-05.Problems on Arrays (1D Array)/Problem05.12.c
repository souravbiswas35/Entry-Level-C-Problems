#include <stdio.h>
void main()
{
   int i, n, a[100], value, position;
   printf("\n Total Number of Input : ");
   scanf("%d", &n);

   printf ("\n Enter Elements : ");
   for(i=0; i<n; i++)
      {
        scanf("%d", &a[i]);
      }

   printf ("\n Insert Number : ");
   scanf ("%d", &value);

   printf ("\n Index Position : ");
   scanf ("%d", &position);

   if(position <= n && position >= 0)
   {
   for (i=n-1; i>=position-1; i--)
      {
          a[i]=a[i-1];
          a[position-1]=value;
      }

      printf ("\n Array after Inserting Element : ");
      for (i=0; i<=n; i++)
      {
          printf ("%d ", a[i]);
      }
   }
      printf ("\n");
      return 0;
}
