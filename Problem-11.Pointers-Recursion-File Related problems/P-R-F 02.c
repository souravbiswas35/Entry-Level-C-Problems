#include<stdio.h>
void main()
{
    int num1, num2, *ptr1, *ptr2, max;
    printf("\n Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    ptr1 = &num1;
    ptr2 = &num2;

    if(num1 > num2)
        max = *ptr1;
    else
        max = *ptr2;
    printf(" The Maximum number is: %d\n", max);
}


/*#include<stdio.h>

int max_num(int *num1, int *num2);

void main()
{
    int num1, num2, max;
    printf("\n Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    max = max_num(&num1, &num2);
    printf(" The Maximum number is: %d\n", max);
}

int max_num(int *num1, int *num2)
{
    if(*num1 > *num2) return *num1;
    else return *num2;
}
*/
