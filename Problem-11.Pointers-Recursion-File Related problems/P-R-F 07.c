//WAP that will print the elements of an array using index.
//And WAP that will compute the sum of all elements in an array using pointers.
/*
#include<stdio.h>
void main()
{
    int arr[100], i, size, *ptr, sum=0;
    printf("\n Enter Array Size: ");
    scanf("%d", &size);

    ptr = arr; //ptr = &arr;
    printf("\n Take elements of Array: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]); //&arr[i]
    }

    ptr = arr; //ptr = &arr;
    for(i = 0; i < size; i++)
    {
        sum = sum + *ptr;
        ptr++;
    }
    printf("\n The Sum of all Array elements is: %d", sum);
    printf("\n");
}
*/

#include<stdio.h>

int sumArray(int *ptr, int size);
void main()
{
    int arr[100], i, size, *ptr, sum;
    printf("\n Enter Array Size: ");
    scanf("%d", &size);

    //ptr = arr; //ptr = &arr;
    printf("\n Take elements of Array: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]); //&arr[i]
    }

    //ptr = arr;
    //sum = sumArray(ptr, size);
    sum = sumArray(arr, size);
    printf("\n The Sum of all Array elements is: %d", sum);
    printf("\n");
}

int sumArray(int *ptr, int size)
{
    int sum=0;
    for(int i = 0; i < size; i++)
    {
        sum = sum + *ptr;
        ptr++;
    }
    return sum;

}




