#include<stdio.h>

int sum_of_Nth_Number(int n)
{
    int i, num, sum=0;
    printf (" Enter Number %d: ", n);
    for (i=1; i<=n; i++)
    {
        scanf ("%d", &num);
        sum=sum+num;
    }
    printf ("\n Sum in Func: %d", sum);
    return sum;
}
void main()
{
    int n, total;
    printf (" Enter Total Number for Sum: ");
    scanf ("%d", &n);

    total=sum_of_Nth_Number(n);
    printf ("\n Sum in Main: %d\n", total);
}
