#include <stdio.h>
void main()
{

    //Ascending Order means "Arranging Numbers from Smallest to Largest Value."
   int i, n, a[100], temp;
   printf("\n Total Number of Input : ");
   scanf("%d", &n);

   printf ("\n Enter Elements : ");
   for(i=0; i<n; i++)
       {
        scanf("%d", &a[i]);
       }

   for(i=0; i<n; i++)
   {
       for (int j=i+1; j<n; j++)
       {
           if (a[i]>a[j])
           {
               temp=a[i];
               a[i]=a[j];
               a[j]=temp;
           }
       }
   }

   printf("\n The New List in Ascending Order : ");
   for(i=0; i<n; i++)
        {
		   printf("%d ", a[i]);
		}
      printf ("\n\n");
      return 0;
}


