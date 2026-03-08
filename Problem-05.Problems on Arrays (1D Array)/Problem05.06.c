/*
#include <stdio.h>
void main()
{
   int i, n, a[100], b[100], sum=0;
   printf("\n Total number of Input : ");
   scanf("%d", &n);

   printf("\n First Array : \n");
   for(i=0; i<n; i++)
      {
        printf(" Element of a[%d] is : ", i);
        scanf("%d", &a[i]);
      }

    printf("\n Second Array : \n");
    for(i=0; i<n; i++)
      {
        printf(" Element of a[%d] is : ", i);
        scanf("%d", &b[i]);
      }
    printf("\n The values store into the First Array are : ");
    for(i=0; i<n; i++)
      {
       printf(" %d ", a[i]);
      }
    printf("\n The values store into the Second Array are : ");
    for(i=0; i<n; i++)
      {
       printf(" %d ", b[i]);
      }

    printf ("\n\n Sum of First & Second Array is : ");
    for(i=0; i<n; i++)
      {
        sum = a[i] + b[i];
        printf(" %d ", sum);
      }
      printf ("\n ");
}
*/


#include <stdio.h>
int main()
{
    int n;
    printf("\n Total number of Input : ");
    scanf("%d", &n);
    int array1[n];
    int array2[n];
    long long int sum = 0;

    printf ("\n Enter Elements of First Array : ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &array1[i]);
    }

    printf (" Enter Elements of Second Array : ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &array2[i]);
    }

    printf ("\n Sum of First & Second Array is : ");
    for(int i = 0; i < n; i++)
    {
        sum = array1[i] + array2[i];
        printf("%d ", sum);
    }
    printf("\n");
    return 0;
}

