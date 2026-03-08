/*
#include<stdio.h>
void main()
{
    int num1, num2, *ptr1, *ptr2, temp;
    printf("\n Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("\n Two numbers are: %d %d\n", num1, num2);
    ptr1 = &num1;
    ptr2 = &num2;

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    printf(" After Swapping: %d %d\n", num1, num2);
}
*/


#include<stdio.h>

void swap(int *ptr1, int *ptr2);
void main()
{
    int num1, num2;
    printf("\n Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("\n Two numbers are: %d %d\n", num1, num2);

    swap(&num1, &num2);
    printf(" After Swapping: %d %d\n", num1, num2);
}

void swap(int *ptr1, int *ptr2)
{
    int temp;

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

}
