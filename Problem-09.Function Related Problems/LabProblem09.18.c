#include <stdio.h>

int IsPrime(int n)
{
    int i, flag = 1;
    if(n<=1)
    {
    	flag=0;
	}
    for (i = 2; i <= n/2; ++i)
	{
        if (n % i == 0)
		{
            flag = 0;
            break;
        }
    }

    if (n == 1)
	{
        printf(" 1 is not a prime number.\n");
        return 0;
    }
    else
	{
        if (flag == 1)
            printf(" %d is a prime number.\n", n);
        else
            printf(" %d is not a prime number.\n", n);

        return flag;
    }
}

int main()
{
    int n;
    printf("\n Enter a Positive Integer: ");
    scanf("%d", &n);
    IsPrime(n);
    return 0;
}


