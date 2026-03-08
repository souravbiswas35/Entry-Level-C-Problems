#include<stdio.h>
int main()
{
    double a, b, c, X, E1, E2;
    scanf (" %lf %lf %lf", &a, &b, &c);
    X=(b*b-4*a*c);
    if(X>0)
    {
         E1=(-b+ sqrt(X))/(2*a);
         E2=(-b- sqrt(X))/(2*a);
         printf (" %.2lf  %.2lf \n", E1, E2);
    }
    else
        printf (" Imaginary.\n");
        return 0;
}
