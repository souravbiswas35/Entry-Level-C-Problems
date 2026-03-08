/*
#include<stdio.h>
void main()
{
    int arr[100], i, size, *ptr;
    printf("\n Enter Array Size: ");
    scanf("%d", &size);

    ptr = arr; //ptr = &arr;
    printf("\n Take elements of Array: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", ptr); //&ptr
        ptr++;
    }

    ptr = &arr[size - 1]; //ptr = &arr;
    printf("\n The Reverse Array is: ");
    for(i = size-1; i >= 0; i--)  //for(i = 0; i < size; i++)
    {                             //printf("%d ", *(ptr - i));
        printf("%d ", *ptr);
        ptr--;
    }
    printf("\n");
}
*/
#include <stdio.h>

void printReverse(int *arr, int size);
int main()
{
    int arr[100];
    int size;

    printf("\n Enter the size of the array: ");
    scanf("%d", &size);

    printf(" Enter the elements of the array: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("The elements of the array in reverse indexed order are: ");
    printReverse(arr, size);

    printf("\n");
    return 0;
}

void printReverse(int *arr, int size)
{
    for (int i = size - 1; i >= 0; i--)
    {
        printf("%d ", *(arr + i));
    }
}
