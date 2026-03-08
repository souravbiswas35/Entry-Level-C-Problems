//WAP that will print the elements of an array without using index.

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

    ptr = arr; //ptr = &arr;
    printf("\n The Array is: ");
    for(i = 0; i < size; i++)
    {
        printf("%d ", *ptr);
        ptr++;
    }
    printf("\n");
}

/*
#include<stdio.h>
void main()
{
    int arr[100], i, size, *ptr;
    printf("\n Enter Array Size: ");
    scanf("%d", &size);

    printf("\n Take elements of Array: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", arr + i);
    }

    printf("\n The Array is: ");
    for(i = 0; i < size; i++)
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
/*
