#include<stdio.h>
#include<math.h>
int main()
{
    int a, b, c, d;
    float x1, x2;
    printf ("Enter The Value of a, b, c : ");
    scanf ("%d %d %d", &a, &b, &c);
    d = b*b - 4*a*c ;
    x1 = x2;
    x1 = (-b - sqrt(d))/(2*a);
    x2 = (-b + sqrt(d))/(2*a);
    printf ("x1 = %.2f\n", x1);
    printf ("x2 = %.2f", x2);
    return 0;
}
