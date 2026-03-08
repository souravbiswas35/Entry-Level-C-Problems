
#include <stdio.h>
int main()
{  float p, q;
    float sum, sub, mul, mod,div;
    printf("Enter any two positive float numbers:\n");
    scanf("%f%f", &p, &q);
    sum = p + q;
    sub = p - q;
    mul = p * q;
    div = p / q;
    printf("\n");
    printf("%0.3f + %0.3f = %0.3f\n", p, q, sum);
    printf("%0.3f - %0.3f = %0.3f\n", p, q, sub);
    printf("%0.3f * %0.3f = %0.6f\n", p, q, mul);
    printf("%0.3f / %0.3f = %0.6f\n", p, q, div);
    return 0; }
