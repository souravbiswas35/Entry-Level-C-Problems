
#include<stdio.h>
int main ()
 {  float a,b,c,d,sum;
     scanf("%f %f %f %f",&a,&b,&c,&d);
     sum=(a+b-c)*d-a/d;
    printf("(%.1f+%.1f-%.1f)*%.1f-%.1f/%.1f=%.6f\n",a,b,c,d,a,d,sum);
    return 0; }

