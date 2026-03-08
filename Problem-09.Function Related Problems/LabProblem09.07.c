
#include<stdio.h>

int sum_of_Nth_Number(int n, int arr[n])
{
    int i, sum=0;
    printf (" Enter Numbers : ");
    for (i=0; i<n; i++)
    {
        scanf ("%d", &arr[i]);
        sum=sum+arr[i];
    }
    printf ("\n Sum in Func: %d", sum);
    return sum;
}
void main()
{
    int i, n, total, sum;
    printf("\n Enter Limit : ");
    scanf("%d", &n);
    int arr[n];

    total=sum_of_Nth_Number(n, arr);
    printf ("\n Sum in Main: %d\n", total);
}

