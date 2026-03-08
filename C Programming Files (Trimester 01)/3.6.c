
#include <stdio.h>
float pi= 3.14159;
int main()
{
    int radius;
    float area;
    printf ("Enter The Radius =");
    scanf ("%d",&radius);
	area = pi*radius*radius;
	printf("Area = %0.5f \n", area);
    return 0;
}
