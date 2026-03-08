#include <stdio.h>

int IsPrime(int num)
{
    int i;
    for (i = 2; i < num; i++)
	{
        if (num % i == 0)
            {
            return 0; // num is not prime
            }
    }
    return 1; // num is prime
}

/*void GeneratePrime(int n)
{
    int i, j, is_prime;
    for (i = 2; i < n; i++)
        {
            is_prime = 1; // assume i is prime
            for (j = 2; j <= i / 2; j++)
            {
                if (i % j == 0)
                {
                    is_prime = 0; // i is not prime
                    break;
                }
            }
            if (is_prime)
            {
                printf("%d ", i);
            }
        }
}*/
void GeneratePrime(int n)
{
    int i, found=0;
    printf(" Prime Less Than %d: ", n);
    for (i = 2; i < n; i++)
        {
                if (IsPrime(i))
                {
                    {
                        if (found)
                        {
                            printf(",");
                        }
                    }
                    printf(" %d", i);
                    found=1;
                }
        }
         printf("\n");
}

int main() {
    int n;
    printf(" Enter a Positive Integer: ");
    scanf("%d", &n);

    GeneratePrime(n);
    printf("\n");
    return 0;
}
