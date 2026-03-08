#include<stdio.h>
      int main()  {
      int num;
      printf ("Input a Number : ");
    scanf ("%d", &num);
    if (num && ((num & (num -1)) == 0))
        printf ("Yes, It's Power of 2.");
    else if (num == 0)
        printf ("Zero is not a valid input.");
    else if (num < 0)
        printf ("Negative input is not valid.");
    else
        printf ("No, It's not Power of 2.");
    return 0;
      }
