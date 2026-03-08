#include<stdio.h>
int main()
{
    int limit;
    double num, sum=0, avg=0, temp;
    printf (" Enter The Limit: ");
    scanf ("%d", &limit);
    printf (" Enter %d Numbers: ", limit);
    for (int i=1; i<=limit; i++)
    {
        scanf ("%lf", &num);
        sum=sum+num;
    }
    avg = sum/limit;

    printf ("\n Sum of %d Inputs = %.lf\n", limit, sum);
    printf (" Average of %d Inputs = %lf\n", limit, avg);

    return 0;
}
