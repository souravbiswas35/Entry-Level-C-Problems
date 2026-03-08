#include<stdio.h>
#include<math.h>
int main()
{
    float a, s, c, t;
    printf ("Please Enter The Number : ");
    scanf ("%f", &a);
    s=sin(a);
    c=cos(a);
    t=s/c;
    printf ("Sine = %.2f\n", s);
    printf ("Cosine = %.2f\n", c);
    printf ("Tangent = %.2f\n", t);
    return 0;
}
