
#include <stdio.h>
void main()
{
   int n, i;
   float sum=0, a[100];
   printf("\n Total number of input : ");
   scanf("%d", &n);
   printf("\n");
   for(i=0; i<n; i++)
      {
        printf(" Element of a[%.1f] is : ", i);
        scanf("%f", &a[i]);
      }
    printf("\n The values store into the array are : ");
    for(i=0; i<n; i++)
      {
       printf(" %.1f ", a[i]);
      }
    for(i=0; i<n; i++)
      {
       sum += a[i];
      }
      printf ("\n Sum of all Elements in the array is : %.2f \n ", sum);
      printf ("\n Average of all Elements in the array is : %.2f \n\n ", (sum/n));
}

/*

#include <stdio.h>
int main()
{
    int n;
    printf("\n Total number of input : ");
    scanf("%d", &n);
    printf (" Enter Elements : ");
    float array[n], sum = 0;
    for(int i = 0; i < n; i++)
    {
        scanf("%f", &array[i]);
    }

    for(int i = 0; i < n; i++)
    {
        sum += array[i];
    }
    printf ("\n Sum of all Elements in the array is : %.2f \n ", sum);
    printf ("\n Average of all Elements in the array is : %.2f \n\n ", (sum/n));
    return 0;
}

*/
