#include<stdio.h>
      int main ()
    {
    int a, b, c, value;
    printf ("Enter 3 Angles of The Triangle : ");
    scanf ("%d %d %d %d", &a, &b, &c);
    value = a+b+c;
    if (value <=180 && a>0 && b>0 && c>0)
        printf ("Yes, It is a Triangle.");
    else
        printf ("No, It's not a Triangle.");
    return 0;
      }
