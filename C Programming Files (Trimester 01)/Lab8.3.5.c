#include<stdio.h>
int main ()
{
    int i, n, fN, lN, dC, spN, tp;
    printf (" Enter The Number: ");
    scanf ("%d", &n);
    tp=n;
    lN=tp%10;
    dC=(int)log10(tp);
    i=1;
    while (tp>=10)
    {
        tp=tp/10;
        i++;
    }
    fN=tp;
    spN=((lN * pow(10,dC) +fN)+(n-(fN * pow(10, dC)+lN)));
    printf (" Swapped Number %d\n", spN);
    return 0;
}
