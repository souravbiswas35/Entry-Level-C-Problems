#include<stdio.h>
#include<math.h>
int main()
{
    int year;
    printf ("Enter a Year : ");
    scanf ("%d", &year);
    if (year % 400 == 0)
    printf ("Yes, %d is a Leap Year.", year);
    else if (year % 100 == 0)
    printf ("No, %d is not a Leap Year.", year);
    else if (year % 4 == 0)
    printf ("Yes, %d is a Leap Year.", year);
    else
    printf ("No, %d is not a Leap Year.", year);
    return 0;
}
