#include<stdio.h>
int main()
{
    double a, b;
    scanf  (" %lf %lf", &a, &b);
    printf (" Addition: %.0lf\n", a+b);
    printf (" Subtraction: %.0lf\n", a-b);
    printf (" Multiplication: %.0lf\n", a*b);
    printf (" Quotient: %d\n",(int)(a/b));
    printf (" Reminder: %d\n\n", (int)a%(int)b);


    return 0;
}

