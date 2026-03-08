#include <stdio.h>

int gcd(int a, int b);
int lcm(int a, int b);

int main()
{
    int num1, num2;

    while (1)
	{
	    printf("\n Enter a Negative Integer if you wish to Exit! \n OR,\n");
        printf(" Enter two Positive Integers to find GCD & LCM : ");
        scanf("%d %d", &num1, &num2);

        if (num1 <= 0 || num2 <= 0)
		{
            break;
        }

        printf("\n GCD: %d\n", gcd(num1, num2));
        printf(" LCM: %d\n", lcm(num1, num2));
    }

    return 0;
}

/*
int gcd(int a, int b)
{
    if (b == 0)
	{
        return a;
    }
	else
	{
        return gcd(b, a % b);
    }
}
*/
int gcd(int a, int b)
{
    int temp, gcd_value;
    while(b!=0)
    {
       temp=a%b;
       a=b;
       b=temp;
    }
    gcd_value=a;
    return gcd_value;
}

int lcm(int a, int b)
{
    int gcd_value = gcd(a, b);
    return (a * b) / gcd_value;
}

/*
#include <stdio.h>
void lcm_gcd(int ,int);

void main()
{
    int no1,no2;
   while(1){

    printf("\nEnter two positive integers to find GCD & LCM \nEnter a Negative integer to exit:\n\n");
    scanf("%d %d",&no1,&no2);
      if (no1 <= 0 || no2 <= 0)
		{
            break;
        }
    lcm_gcd(no1,no2);
   }
}

void lcm_gcd(int n1,int n2)
{
    int gcd,lcm,remainder,numerator,denominator;
     numerator = (n1>n2)?n1:n2;
    denominator = (n1<n2)?n1:n2;
    remainder = numerator % denominator;
    while (remainder!=0)
    {
        numerator=denominator;
        denominator=remainder;
        remainder=numerator%denominator;
    }
    gcd = denominator;
    lcm = n1*n2/gcd;

    printf("GCD of %d and %d = %d\n",n1,n2,gcd);
    printf("LCM of %d and %d = %d\n",n1,n2,lcm);
}

1. In this C program, we are reading the two integer numbers.
2. Compare the two numbers, store the greater number in the numerator and the smaller number in the denominator.
3. Run the while loop until the remainder becomes ‘0’.
4. Inside the while loop keep on dividing the numerator by denominator and store the value in the remainder variable.
5. When the value of the remainder variable becomes ‘0’ come out of the loop and store the value of the denominator in the gcd variable.
6. Now, calculate the lcm by the formula lcm = (num1 * num2) / gcd
7. Print the value of gcd and lcm.



*/

