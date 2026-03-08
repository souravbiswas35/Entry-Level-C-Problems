#include <stdio.h>
void main()
{
   int i, n, a[100], sum=0;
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
    for(i=0; i<n; i++)
      {
          if (a[i]%2==0)
        sum += a[i];
      }
      printf ("\n Sum of all Even Elements in the array is : %d \n\n ", sum);
}

/*
#include <stdio.h>
int main()
{
    int n;
    printf("\n Total number of Input : ");
    scanf("%d", &n);

    printf (" Enter Elements : ");
    int array[n], sum = 0;
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }

    for(int i = 0; i < n; i += 2)
    {
        if (array[i]%2==0)
        sum += array[i];
    }
    printf ("\n Sum of all Even Elements in the array is : %d \n\n ", sum);
    return 0;
}
*/
