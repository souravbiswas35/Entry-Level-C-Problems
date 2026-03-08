#include<stdio.h>

void compute_sum(int *arr, int *num, int *sum)
{
    int i;
    for(i=0; i<num; i++)
    {
        *sum = *sum + *(arr+i);
    }
}

void main()
{
    int arr[100], num, sum=0, i;
    printf("\n Enter Array Size: ");
    scanf("%d", &num);

    printf(" Enter The Elements: ");
    for(i=0; i<num; i++)
    {
        scanf("%d", &arr[i]);
    }

    compute_sum(arr, num, &sum);
    printf(" The Sum is: %d\n", sum);
}
