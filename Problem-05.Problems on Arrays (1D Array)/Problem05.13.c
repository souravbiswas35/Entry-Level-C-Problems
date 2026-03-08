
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

   printf("\n Input the Index Position Where to Delete : ");
   scanf("%d",&position);
        /*---- locate the position of i in the array -------*/
   i=0;
   while(i!=position) // for adjust Position "while(i!=position)"
            i++;
        /*---- the position of i in the array will be replaced by the
       value of its right */
   while(i<n)
    {
            a[i]=a[i+1];
            i++;
    }
    n--;
   printf("\n The New List is : ");
   for(i=0;i<n;i++)
        {
		   printf("%d ",a[i]);
		}
            printf("\n\n");
}
