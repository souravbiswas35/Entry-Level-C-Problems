#include <stdio.h>

int IsPrime(int n)
{
    if (n <= 1)
	{
        return 0;
    }
    for (int i = 2; i <= n/2; i++)
	{
        if (n % i == 0)
		{
            return 0;
        }
    }
    return 1;
}
/*
int GenNthPrime(int n)
{
    int count = 0;
    int i = 2;
    while (count < n)
	{
        if (IsPrime(i))
		{
            count++;
        }
        i++;
    }
    return i-1;
}
*/
int GenNthPrime(int n)
{
    int i, count=0;
    for(i=2; count<n; i++)
	{
        if (IsPrime(i))
		{
            count++;
        }
    }
    return i-1;
}
int main()
{
    int n;
    printf("\n Enter a Positive Integer: ");
    scanf("%d", &n);
    if (n < 1)
	{
        printf(" Error: Invalid Input.\n");
        return 1;
    }
    int nth_prime = GenNthPrime(n);  //Assigning the value from function
    printf(" The %dth Prime Number is: %d\n", n, nth_prime);
    return 0;
}


