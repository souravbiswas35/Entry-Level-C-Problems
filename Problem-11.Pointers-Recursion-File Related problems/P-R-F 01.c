#include<stdio.h>
void main()
{
    int num1, num2, *ptr1, *ptr2, sum;
    printf("\n Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    ptr1 = &num1;
    ptr2 = &num2;
    sum = *ptr1 + *ptr2;
    printf(" Sum of two numbers: %d\n", sum);
}

/*#include<stdio.h>

void add(int* ptr1, int* ptr2, int* sum);

void main()
{
    int ptr1, ptr2, sum;
    printf("\n Enter two numbers: ");
    scanf("%d %d", &ptr1, &ptr2);

    add(&ptr1, &ptr2, &sum);
    printf(" Sum of entered two numbers: %d\n", sum);
}

void add(int* ptr1, int* ptr2, int* sum)
{
    *sum = *ptr1 + *ptr2;
}
*/
