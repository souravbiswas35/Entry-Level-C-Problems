#include<stdio.h>

int sum_of_Nth_number(int num)
{
    int i, sum=0;
    printf (" Enter %d Numbers: ", num);
    for (i=1; i<=num; i++)
    {
        scanf ("%d", &num);
        sum=sum+num;
    }
    printf ("\n Sum in Func: %d", sum);
    return sum;
}
void main()
{
    int num, total;
    printf ("\n Enter Total Number for Sum: ");
    scanf ("%d", &num);

    total=sum_of_Nth_number(num);
    printf ("\n Sum in Main: %d\n", total);
}
