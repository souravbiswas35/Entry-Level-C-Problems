/*
#include <stdio.h>

int fibonacci(int n);
void printFibonacci(int n);
int main() {
    int n;
    printf("\n Enter the limit for the Fibonacci series: ");
    scanf("%d", &n);    // read the limit from the user
    printf("\n The Fibonacci series up to %d is: ", n);
    printFibonacci(n);  // call the function to print the series
    printf("\n");
    return 0;
}

int fibonacci(int n)
{
    if (n <= 1)
    {   // base cases: F(0) = 0, F(1) = 1
        return n;
    }
    else
    {
        return fibonacci(n-1) + fibonacci(n-2);
        // recursive case: F(n) = F(n-1) + F(n-2)
    }
}

void printFibonacci(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", fibonacci(i));
    }
}
*/

#include <stdio.h>

void printFibonacci(int n, int a, int b);
int main()
{
   int n;
   printf("\n Enter the limit for the Fibonacci series: ");
   scanf("%d", &n);         // read the limit from the user
   printf("\n The Fibonacci series up to %d is: ", n);
   printFibonacci(n, 0, 1); // call the function to print the series
   printf("\n");
   return 0;
}

void printFibonacci(int n, int a, int b)
{
   if (n > 0)
    {
      printf("%d ", a);                 // print the first term of the series
      printFibonacci(n - 1, b, a + b);  // recursive call with updated values of a and b
    }
}
