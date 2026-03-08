#include <stdio.h>
#include<conio.h>
#include <math.h>
int main()
{
    float a, b;
    int c, x;
    float value;
      printf("\n Please Enter value a And b: ");
      scanf("%f %f", &a, &b);

      printf(" \n 1. Addition\n");
      printf(" 2. Subtraction\n");
      printf(" 3. Multiplication\n");
      printf(" 4. Enter new choice\n");
      printf(" Please Enter Your Choice: ");
      scanf("%d", &c);

    switch (c)
    {
           case 1:
                 printf("\n Addition: %.0f\n", a+b);
                 break;
           case 2:
                 printf("\n Subtraction: %.0f\n", a-b);
                 break;
           case 3:
                 printf("\n Multiplication: %.0f\n", a*b);
                 break;
           case 4:
                 printf("\n 1. Quotient\n");
                 printf(" 2. Reminder\n");
                 printf(" Choose Between 1 And 2: ");
                 scanf("%d", &x);

                switch (x)
                {
                    case 1:
                         printf("\n Quotient: %d\n", (int) (a/b));
                         break;
                    case 2:
                         value =  a/b;
                         float e = roundf(value*100)/100;
                         printf("\n Reminder: %d\n", (int) ((e*100)));
                         break;
                }
            break;
            default:
            printf(" Enter correct choice.\n");

    }
    return 0;

}

/*#include <stdio.h>
#include<conio.h>
#include <math.h>
int main()
{
    float a, b;
    int c, x;
    float value;
      printf("\n Please Enter value a And b: ");
      scanf("%f %f", &a, &b);

      printf(" \n 1. Addition\n");
      printf(" 2. Subtraction\n");
      printf(" 3. Multiplication\n");
      printf(" 4. Enter new choice\n");
      printf(" Please Enter Your Choice: ");
      scanf("%d", &c);

    switch (c)
    {
           case 1:
                 printf("\n Addition: %.0f\n", a+b);
                 break;
           case 2:
                 printf("\n Subtraction: %.0f\n", a-b);
                 break;
           case 3:
                 printf("\n Multiplication: %.0f\n", a*b);
                 break;
           case 4:
                 printf("\n 1. Quotient\n");
                 printf(" 2. Reminder\n");
                 printf(" Choose Between 1 And 2: ");
                 scanf("%d", &x);

                switch (x)
                {
                    case 1:
                         printf("\n Quotient: %d\n", (int) (a/b));
                         break;
                    case 2:
                         printf("\n Reminder: %d\n", ((int)a%(int)b));
                         break;
                }
            break;
            default:
            printf(" Enter correct choice.\n");

    }
    return 0;

}
*/

/*
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    double a,b;
    int op, x, e;
    float value;
    printf(" Enter the values of a & b : ");
    scanf("%lf %lf",&a,&b);
    printf("\n 1.Addition\n 2.Subtraction\n 3.Multiplication\n 4.Other Option \n");
    printf(" Enter Choice : ");
    scanf("%d",&op);
    switch(op)
    {
    case 1	:
        printf(" Addition of %d and %d is : %.0lf\n",a,b,a+b);
        break;
    case 2	:
        printf(" Subtraction of %d and %d is : %.0lf\n",a,b,a-b);
        break;
    case 3	:
        printf(" Multiplication of %d and %d is : %.0lf\n",a,b,a*b);
        break;
    case 4	:
        {
        printf("\n 1.Quotient\n 2.Reminder\n");
        printf(" Choice One : ");
        scanf("%d", x);
        switch(x)
            {
            case 1:
                printf(" Quotient : %d\n",(int)(a/b));
                break;
            case 2:
                      value =(((a/b)*100)/100);
                      e = roundf(value);
                printf(" Reminder : %d\n", (int) ((e*100)));
                break;
            }
        }
        break;
    default	:
        printf(" Enter Correct Choice.\n");
        break;
    }
    return 0;
}
*/
