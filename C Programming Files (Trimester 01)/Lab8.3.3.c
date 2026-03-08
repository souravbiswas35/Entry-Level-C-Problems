#include<stdio.h>
int main()
{
    int i, n, ol, rmd, r=0;
    printf (" Enter any Numbers: ");
    scanf ("%d", &n);
    ol=n;
    i=1;
    while (n!=0)
    {
        rmd=n%10;
        r=rmd+(r*10);
        n=n/10;
        i++;
    }
    if (ol==r)
        printf (" Palindrome\n");
     else
        printf (" Not Palindrome\n");
    return 0;
}


