
#include<stdio.h>

void reverse_order(int arr[], int n)
{
    int i;
    printf (" Enter Numbers: ");
    for (i=0; i<n; i++)
    {
        scanf ("%d", &arr[i]);
    }

    printf ("\n In Reverse Order: ");
    for (i=n-1; i>=0; --i)
    {
        printf ("%d", arr[i]);
    }
}
void main()
{
    int n;
    printf("\n Enter Limit: ");
    scanf("%d", &n);
    int arr[n];

    reverse_order(arr, n);
    printf("\n");
}


