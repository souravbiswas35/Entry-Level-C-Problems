#include<stdio.h>
#include<stdlib.h>
int main()
{
    double x;
    scanf (" %lf", &x);
    printf (" A= %.0lf,  B=%.0lf,  C=%.1lf \n", ceil(fabs(x)), floor(fabs(x)), fabs(x));
    return 0;
}
