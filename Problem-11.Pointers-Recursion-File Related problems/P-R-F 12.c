
#include <stdio.h>

void printArray(int arr[], int n, int index)
{
    if (index >= n)
    {
        return;                         // base case: we have printed all the elements
    }
    else
    {
        printf("%d ", arr[index]);      // print the current element
        printArray(arr, n, index + 1);  // recursively call the function with the next index
    }
}

int main()
{
    int arr[100], n;

    printf("\n Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf(" Enter %d elements of the array: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf(" The elements of the array are: ");
    printArray(arr, n, 0);

    printf("\n");
    return 0;
}
