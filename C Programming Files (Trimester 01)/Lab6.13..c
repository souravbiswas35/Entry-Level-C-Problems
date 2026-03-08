#include<stdio.h>
#include<conio.h>
int main()
{
int a;
float b;
int op;
printf(" 1.Addition\n 2.Subtraction\n 3.Multiplication\n 4.Quotient\n");
printf("Enter the values of a & b: ");
scanf("%d %f",&a,&b);
printf("Enter your Choice : ");
scanf("%d",&op);
switch(op)
{
case 1 :
printf("Sum of %d and %d is : %d\n",a,b,a+b);
break;
case 2 :
printf("Subtraction of %d and %d is : %d\n",a,b,a-b);
break;
case 3 :
printf("Multiplication of %d and %d is : %d\n",a,b,a*b);
break;
case 4 :
printf("Quotient of Two Numbers is : %d\n ",a/b);
break;
default :
printf(" Enter Your Correct Choice.");
break;
}
return 0;
}
