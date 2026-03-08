#include<stdio.h>
#include<conio.h>
int main()
{
    int a, b, choice, value;
    printf (" Case-01:")
    printf (" 01.Addition.\n 02.Subtraction.\n 03.Multiplication.\n 04.Division.\n\n");
    printf ("Enter two number: \n");
    scanf ("%d %d", &a, &b);
    printf ("Enter Choice: ");
    scanf ("%d", &choice);
    switch (choice)
    {
    case 1:
        {value=a+b;
        printf ("Addition: %d", value);
        break;}
    case 2:
        {value=a-b;
        printf ("Subtraction: %d", value);
        break;}
    case 3:
        {value=a*b;
        printf ("Multiplication: %d", value);
        break;}
   case 4:
        {value=(a/(float)b);
        printf ("Quotient: %d", value);
        break;}
    }
    return 0;
}

