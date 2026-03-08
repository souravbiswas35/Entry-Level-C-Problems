
#include <stdio.h>
int main()
{  int p, q;
    int sum, sub, mul, mod,div;
    printf("Enter any two positive integer numbers:\n");
    scanf("%d%d", &p, &q);
    sum = p + q;
    sub = p - q;
    mul = p * q;
    div = p / q;
    mod = p % q;
    printf("\n");
    printf("%d + %d = %d\n", p, q, sum);
    printf("%d - %d = %d\n", p, q, sub);
    printf("%d * %d = %d\n", p, q, mul);
    printf("%d / %d = %d\n", p, q, div);
    printf("%d %% %d = %d\n", p, q, mod);
    return 0; }
