#include<stdio.h>

void calculate_power(double x, double y)
{
    double i, power=1;
    for(i=1; i<=y; i++)
    {
        power=power*x;
    }
    printf(" %.0lf to the power %.0lf is: %.0lf\n", x, y, power);
}
void main()
{
    double x, y;
    printf("\n Enter Two Positive Number: ");
    scanf("%lf %lf", &x, &y);

    calculate_power(x, y);
}
