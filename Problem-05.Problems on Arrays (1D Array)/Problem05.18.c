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
           if (a[i] == a[j])
           {
               for (int k=j; k<n; k++)
               {
                   a[k]=a[k+1];

                    j--;
                    n--;
               }
          }
       }
   }

   printf("\n The New List after Removing Duplicate : ");
   for(i=0; i<n; i++)
        {
		   printf("%d ", a[i]);
		}
      printf ("\n\n");
      return 0;
}



