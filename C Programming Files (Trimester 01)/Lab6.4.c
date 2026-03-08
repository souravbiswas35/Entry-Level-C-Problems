#include <stdio.h>
int main()
{
    int angle1, angle2, angle3, sum;
    printf ("Enter three Angles of Triangle: ");
    scanf ("%d %d %d", &angle1, &angle2, &angle3);
    sum = angle1 + angle2 + angle3;
    if(sum == 180 && angle1 > 0 && angle2 > 0 && angle3 > 0)
        printf("Yes, This is a Triangle");
    else
        printf("No, This isn't a Triangle");
    return 0;
}
