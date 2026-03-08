#include<stdio.h>

int findLagestElements(int arr[], int n);
void main()
{
    int arr[100], n;
    printf("\n Enter Size of Array: ");
    scanf("%d", &n);
    printf(" Enter Array Elements: ");
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int largest = findLagestElements(arr, n);
    printf("\n The Largest number is: %d\n", largest);
}

int findLagestElements(int arr[], int n)
{
    if(n == 1)
    {
        return arr[0];
    }

    int max = findLagestElements(arr, n-1);
    if(arr[n-1] > max)
    {
        return arr[n-1];
    }
    else
    {
        return max;
    }
}
