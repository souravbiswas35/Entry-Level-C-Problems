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
            {
            if(b!=0)
            {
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
            }
            else
                printf("\n Error: Division is Zero.\n");
            }
            break;
            default:
            printf(" Enter correct choice.\n");

    }
    return 0;

}
