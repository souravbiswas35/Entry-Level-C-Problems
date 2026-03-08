#include<stdio.h>
void swap_number(int *a, int *b)
{
    /*
    //Pointer
    After 'Swap' if we want same value in 'Function' and 'Main', we need to use 'POINTER'.
    For Pointer we need to use two operators '*'(Dereference: For store value) and '&'(Address-of: Use for get memory address).
    */
    int temp;
    temp=*a,
    *a=*b,
    *b=temp;
    printf ("\n Value in Func: %d %d\n", *a, *b);
}
void main()
{
    int value1, value2;
    printf("\n Enter Two Number: ");
    scanf("%d %d", &value1, &value2);
    swap_number(&value1, &value2);
    printf (" Value in Main: %d %d\n", value1, value2);
}

/*
Pointer: A pointer is a variable that stores the memory address of another variable.

01. Pointers are declared using '*'(De-reference) operator. (int *ptr)
02. pointers are initialized using the '&'(Address-of) operator.
    ( int num=42;
      int *ptr=&num; )
03. Pointers can be used for dynamic memory allocation. for that need to using
    'malloc()' function.
    ( int *ptr=malloc(sizeOf(int));
      *p=42 )
04. Pointers are used for passing argument(Example: Like this problem.)
05. It also be used to create Arrays.
    ( int nums[3]={1, 2, 3};
      int *ptr=nums;
      printf("%d", *ptr); )

*/
