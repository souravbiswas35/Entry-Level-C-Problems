#include<stdio.h>

void swap_number(int *x, int *y)
{
    int temp = *x;
          *x = *y;
          *y = temp;
}

void main()
{
    int x, y;
    printf("\n Enter Two Number: ");
    scanf("%d %d", &x, &y);
    printf(" Before Swap x= %d & y= %d\n", x, y);

    swap_number(&x, &y);
    printf(" After Swap x= %d & y= %d\n", x, y);
}
