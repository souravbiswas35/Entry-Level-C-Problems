#include<stdio.h>
int main()
{
    // Triangle Cheak
    int angle1, angle2, angle3, value;
    scanf ("%d %d %d", &angle1, &angle2, &angle3);
    value=angle1+angle2+angle3;
    if ( 180>=value>0 && angle1>0 && angle2>0 && angle3>0)
        printf (" Yes\n");
    else
        printf (" No\n");
    return 0;
}
