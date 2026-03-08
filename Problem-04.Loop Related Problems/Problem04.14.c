#include<stdio.h>
int fact(int);
void main ()
{
    int num, r, nCr;
    printf (" Enter a number n: ");
    scanf ("%d", &num);
    printf (" Enter a number r: ");
    scanf ("%d", &r);

    nCr=fact(num)/(fact(r)*fact(num-r));
    printf (" Value of %dC%d = %d \n", num ,r, nCr);

}
  int fact (int num)
  {
    int i, f=1;
    for (i=1; i<=num; i++)
    {
        f=f*i;
    }
    return f;
  }


