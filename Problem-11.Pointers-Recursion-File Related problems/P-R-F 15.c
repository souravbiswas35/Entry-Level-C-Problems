#include<stdio.h>

void printEvenNumber(int m, int n);
void printOddNumber(int m, int n);

void main()
{
    int m, n, choice;
    printf("\n Enter The Lower & Upper Number: ");
    scanf("%d %d", &n, &n);

    printf("\n ...Menu...\n");
    printf(" 01. Even Number.\n");
    printf(" 02. Odd Number.\n");
    printf(" Enter your Choice: ");
    scanf("%d", &choice);

    printf("\n");
    switch(choice)
    {
        case 1:
            printf(" Even Numbers are: ");
            printEvenNumber(m, n);
        break;

        case 2:
            printf(" Odd Numbers are: ");
            printOddNumber(m, n);
        break;

        default:
            printf(" Invalid Choice!\n");
    }
    printf("\n");
}

void printEvenNumber(int m, int n)
{
   if(m > n)
   {
       return;
   }
   if(m % 2 == 0 && m != 0)
   {
       printf("%d ", m);
   }
   printEvenNumber(m+1, n);
}

void printOddNumber(int m, int n)
{
   if(m > n)
   {
       return;
   }
   if(m % 2 != 0)
   {
       printf("%d ", m);
   }
   printOddNumber(m+1, n);
}
