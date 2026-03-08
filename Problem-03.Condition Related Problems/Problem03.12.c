#include<stdio.h>
#include<conio.h>
int main()
{
    double a,b;
    int op;
    printf(" Enter the values of a & b: ");
    scanf("%lf %lf",&a,&b);
    printf(" 1.Addition\n 2.Subtraction\n 3.Multiplication\n 4.Division(Quotient)\n\n");
    printf("\n Enter your Choice : ");
    scanf("%d",&op);
    switch(op)
    {
    case 1	:
        printf(" Addition of %d and %d is : %.0lf\n", a, b, a+b);
        break;
    case 2	:
        printf(" Subtraction of %d and %d is : %.0lf\n", a, b, a-b);
        break;
    case 3	:
        printf(" Multiplication of %d and %d is : %.0lf\n", a, b, a*b);
        break;
    case 4	:
        printf(" Division(Quotient) of Two Numbers is: %.0lf\n", a/b);
        break;
    default	:
        printf(" Enter Your Correct Choice.\n");
        break;
    }
    return 0;
}
