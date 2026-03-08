#include<stdio.h>
int main()
{
    double x, y;
    scanf (" %lf %lf", &x, &y);
    printf (" Assignment: %.6lf assigned to an int produces %.0lf \n", y, y);
    printf (" Assignment: %.0lf assigned to an int produces %.6lf \n", x, x);
    printf (" Type Casting: (float) %.0lf produces %.6lf\n", x, x);
    printf (" Type Casting: (int) %.3lf produces %.0lf\n", y, y);
    return 0;
}
