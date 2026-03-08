#include<stdio.h>

int find_minimum_number(int arr[], int n)
{
    int i, min=arr[0];
    printf (" Input Elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i=0; i<n; i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }

    }
    return min;

}
void main()
{
    int arr[100];
    int n;
    printf("\n Take Limit: ");
    scanf("%d", &n);

    int minimum=find_minimum_number(arr, n);
    printf(" Minimum Value: %d", minimum);
    printf ("\n");
}


