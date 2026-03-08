#include<stdio.h>
int main ()
{
    int n, a, orgN, r, result=0;
    printf (" Enter The Number: ");
    scanf ("%d", &n);
    orgN=n;
    while (orgN!=0)
    {
        orgN=orgN/10;
        ++a;
    }
     orgN=n;
     while (orgN>0)
     {
         r=orgN%10;
         result=result + pow(r,a);
         orgN=orgN/10;
     }
    if (result==n)
        printf (" Armstrong. \n");
    else
        printf (" Not Armstrong. \n");
    return 0;
}
