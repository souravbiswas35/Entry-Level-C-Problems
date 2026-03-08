#include<stdio.h>
int main()
{
    int num;
    printf ("Enter a Number : ");
    scanf ("%d", &num);
    if (num && ((num & (num -1)) == 0)) {
        printf ("Yes, It's Power of 2.");
    }
    else {
        printf ("No, It's not Power of 2.");
    }
}
