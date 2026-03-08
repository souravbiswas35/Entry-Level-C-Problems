/*
#include<stdio.h>

void printNumber(int n);
void main()
{
    int n=1;
    printf("\n Numbers:");
    printNumber(n);
    printf("\n");
}

void printNumber(int n)
{
    if(n <= 10)
    {
        printf(" %d", n);
        printNumber(n + 1);
    }
}
*/


#include<stdio.h>

void printNumber(int n);
void main()
{
    int n=10;
    printf("\n Numbers:");
    printNumber(n);
    printf("\n");
}

void printNumber(int n)
{
    if(n == 0)
        return;

    //printf(" %d", n); //[10 9 8 7 6 5 4 3 2 1]
    printNumber(n - 1);
    printf(" %d", n);   //[1 2 3 4 5 6 7 8 9 10]
}

