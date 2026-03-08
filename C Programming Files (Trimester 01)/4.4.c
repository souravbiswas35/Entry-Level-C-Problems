#include<stdio.h>
#include<math.h>
int main()
{
    int u, a, s;
    float v;
    printf ("Enter The Value of u, a, s : ");
    scanf ("%d %d %d", &u, &a, &s);
    v = sqrt (u*u+2*a*s);
    printf ("v = %.2f\n", v);
    return 0;
}
