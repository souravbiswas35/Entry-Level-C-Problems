#include<stdio.h>
#include<string.h>

int sum_of_digit(char str[]);

void main()
{
    char str[500];
    printf("\n Enter a String: ");
    gets(str);

    int add=sum_of_digit(str);
    printf(" Sum of all digits: %d\n", add);
}

int sum_of_digit(char str[])
{
    int i, sum=0;
    for(i=0; str[i] != '\0'; i++)
    {
        if((str[i] >= '0') && (str[i] <= '9'))
           {
               sum=sum+(str[i] - '0');
           }
    }
    return sum;
}


/*
#include<stdio.h>
int main()
{
    //Initializing variables.
    char str[100] = "4PREP2INSTA6";
    int i,sum = 0;

    //Iterating each character through for loop.
    for (i= 0; str[i] != '\0'; i++)
    {
        if ((str[i] >= '0') && (str[i] <= '9'))  //Checking for numeric characters.
        {

            sum += (str[i] - '0'); //Adding numeric characters.

        }
    }
    //Printing result.
    printf("Sum of all digits:\n%d", sum);
    return 0;
}
*/




