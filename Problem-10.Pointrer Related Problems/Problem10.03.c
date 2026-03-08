/*#include<stdio.h>
void main()
{
    int arr[]={4, 5, 2, 9, 6, 7, 2};
    int *ptr=arr;

    printf("\n Elements of an Array: ");
    while(*ptr)
    {
        printf(" %d", *ptr);
        ptr++;
    }
    printf("\n");
}
*/

#include <stdio.h>

int main() {
    int arr[100];
    int n;                      // Declare an integer array with a maximum size of 100
    int *ptr = arr;             // Create a pointer to the beginning of the array
    printf("\n Enter Limit: ");
    scanf("%d", &n);

    printf("\n Enter the Elements of the Array: \n");

                                // Read values into the array using scanf
    int m = 0;
    while (scanf(" %d", ptr) == 1)
    {
        ptr++;                  // Increment the pointer to point to the next element in the array
        n++;                    // Increment the size of the array
        if (n == m) break;      // Stop if the array is full
    }
                                // Print the values of the array without using index
    ptr = arr;

    printf(" Array: ");
    while (m--)
    {
        printf(" %d", *ptr);
        ptr++;                  // Increment the pointer to point to the next element in the array
    }
    return 0;
}

