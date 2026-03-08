#include<stdio.h>
#include<math.h>
int main()
{
    double x, E;
    scanf (" %lf", &x);
    if(1<=x<=180)
    {
         E=(2*(cos(x*x))- sqrt(3)*(sin(x))+sin(x/2));
         printf (" %.6lf \n", E);
    }
    return 0;
}
