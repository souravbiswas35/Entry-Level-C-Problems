
#include <stdio.h>
#include <math.h>
int main()
{
    float a, b,result;
    scanf("%f%f", &a, &b);
    result = pow(a,b);
    float rounded_down = floorf(result*100)/100;
    printf("%.2f", rounded_down);
    return 0;
}
