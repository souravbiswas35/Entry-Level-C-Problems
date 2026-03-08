#include<stdio.h>
double main()
{
    float b;
    int a;
    double r;
    char ch;
    printf ("Enter Number1 Operator Number2 : ");
    scanf ("%d %c %f", &a, &ch, &b);
    if (ch=='+')
        {
            r=a+b;
        printf (" Addition : %.2lf", r);
        }
    else if (ch=='-')
        {
            r=a-b;
        printf (" Subtraction : %.2lf", r);
        }
    else if (ch=='*')
        {
            r=a*b;
        printf (" Multiplication : %.0lf", r);
        }
    else if (ch=='/' && b!=0)
        {
                r=a/b;
        printf (" Division : %.6lf",r);
        }
    else
        {
            printf ("Division : Zero as divisor is not valid.");
        }
      return 0;
}


