#include<stdio.h>
int main( )
{
    double num;
    printf (" Enter Number: \n");
    scanf ("%lf",&num);
    printf (" Val:%15.6lf\n",num);
    printf (" Val:%.6lf\n",num);
    printf (" Val:%.2lf\n",num);
    printf (" Val:%.0lf\n",num);
    printf (" Val:%e\n",num);
}
