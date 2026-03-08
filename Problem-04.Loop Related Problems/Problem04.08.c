#include<stdio.h>
int main()
{
    int i=1, num, reverse=0, digit;
    printf ("\n Enter The Number: ");
    scanf ("%d", &num);
    while (i<=num)
    {
        digit=num%10;
        reverse = (reverse*10) + digit;
        num= num/ 10;
    }
    printf(" Reverse Number is: %d\n", reverse);
    return 0;
}
