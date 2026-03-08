#include<stdio.h>
int main()
{
    double a, b, X;
    scanf (" %lf %lf", &a, &b);
    X=((3.31*a*a+2.01*b*b*b)/(7.16*b*b+2.01*a*a*a));
    printf (" X=%.6lf\n", X);
    return 0;
}
